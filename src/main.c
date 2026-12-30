// Copyright (c) 2026 Matti Andreas Kähäri <matti.kahari@pm.me>
// SPDX-License-Identifier: ISC

#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <termios.h>
#include <unistd.h>

#if defined(ENABLE_LEAK_CHECK)
#include <gc.h>
#endif

#include "cmd.h"
#include "error.h"
#include "util.h"

static enum cmdrc
parse_dispatch(const char *line)
{
	enum cmdrc rc;
	const struct cmd *cmd;

	/* Skip leading spaces and tabs. */
	while (*line != '\0' && isblank((unsigned char)*line))
		line++;

	if (*line == '\0') {
		rc = CMD_ERR; /* Empty line. */
		set_error(UNKNOWN_COMMAND);
	} else if ((cmd = cmd_lookup(*line)) == NULL) {
		rc = CMD_ERR; /* Unknown command. */
		set_error(UNKNOWN_COMMAND);
	} else if (*(line + 1) != '\0') {
		/* POSIX does not say what to do here. */
		/* Both OpenBSD and GNU treat this as an error. */
		rc = CMD_ERR; /* Trailing characters. */
		set_error(TRAILING_CHARACTERS);
	} else
		rc = cmd->func();

	return rc;
}

int
main(int argc, char *argv[])
{
	int rc;
	int is_tty;

	char *line = NULL;
	size_t linesize = 0;
	ssize_t linelen;

	int ch;
	bool popt = false;

#if defined(ENABLE_LEAK_CHECK)
	GC_set_find_leak(1);
	GC_INIT();
#endif

	rc = EXIT_SUCCESS;
	is_tty = isatty(STDIN_FILENO);

	/* Command line parsing. */
	while ((ch = getopt(argc, argv, "p:s")) != -1) {
		switch (ch) {
		case 'p':
			set_prompt(optarg);
			popt = true;
			break;
		case 's':
			// TODO: set_silent_mode();
			break;
		default:
			fprintf(
			    stderr,
			    "Usage: %s [-p string] [-s] [file]\n",
			    argv[0]);
			return EXIT_FAILURE;
		}
	}
	argc -= optind;
	argv += optind;

	if (popt)
		cmd_prompt_mode();

	/*
	 * MAIN LOOP.
	 */
	while (1) {
		enum cmdrc cmdrc;

#if defined(ENABLE_LEAK_CHECK)
		GC_gcollect();
#endif

		if (prompt_mode_enabled()) {
			fputs(get_prompt(), stdout);
			fflush(stdout);
		}
		if ((linelen = getline(&line, &linesize, stdin)) == -1)
			break;

		/* Remove trailing newline. */
		if (linelen > 0 && line[linelen - 1] == '\n')
			line[--linelen] = '\0';

		if ((cmdrc = parse_dispatch(line)) == CMD_OK)
			continue;
		else if (cmdrc == CMD_EXIT)
			break;

		puts("?"); /* Everything is an error. */

		/* OpenBSD uses 2 here, while GNU uses 1. */
		rc = EXIT_FAILURE;
		if (help_mode_enabled())
			cmd_help();

		if (!is_tty)
			/* Exit on first failure when not interactive. */
			break;

		/* Flush input as per POSIX. */
		/* Neither OpenBSD nor GNU does this. */
		tcflush(STDIN_FILENO, TCIFLUSH);
	}
	if (ferror(stdin)) {
		perror("ed(main)");
		rc = EXIT_FAILURE;
	}
	free(line); /* Was allocated by getline() */

	return rc;
}
