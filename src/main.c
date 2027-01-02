/*
 * Copyright (c) 2026, 2027 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <termios.h>
#include <unistd.h>

#if defined(ENABLE_LEAK_CHECK)
#include <gc.h>
#endif

#include "cmdtab.h"
#include "err.h"
#include "state.h"

static void
usage(void)
{
	fprintf(stderr, "Usage: ed [-p string] [-s]\n");
	exit(EXIT_FAILURE);
}

static enum cmd_rc
parse_dispatch(const char *line)
{
	const struct cmd *c;

	enum cmd_rc rc;

	/* Skip leading spaces and tabs. */
	while (*line != '\0' && isblank((unsigned char)*line))
		line++;

	if (*line == '\0') {
		rc = err_fail(ERR_UNKNOWN_COMMAND); /* Empty line. */
	} else if ((c = cmdtab_lookup(*line)) == NULL) {
		rc = err_fail(ERR_UNKNOWN_COMMAND); /* Unknown command. */
	} else if (*(line + 1) != '\0') {
		/*
		 * POSIX does not say what to do here.  Both OpenBSD and
		 * GNU treat this as an error.
		 */
		rc = err_fail(ERR_TRAILING_CHARACTERS);
	} else
		rc = c->func();

	return rc;
}

int
main(int argc, char *argv[])
{
	char *line = NULL;

	ssize_t linelen;

	size_t linesize = 0;

	int ch;
	int status;

	bool is_tty;

#if defined(ENABLE_LEAK_CHECK)
	GC_set_find_leak(1);
	GC_INIT();
#endif

	status = EXIT_SUCCESS;
	is_tty = isatty(STDIN_FILENO);

	/* Command line parsing. */
	while ((ch = getopt(argc, argv, "p:s")) != -1) {
		switch (ch) {
		case 'p':
			set_prompt_string(optarg);
			set_prompt_mode(true);
			break;
		case 's':
			set_silent_mode(true);
			break;
		default:
			usage();
			/* NOTREACHED */
		}
	}
	argc -= optind;
	argv += optind;

	/*
	 * MAIN LOOP.
	 */
	for (;;) {
		enum cmd_rc rc;

#if defined(ENABLE_LEAK_CHECK)
		GC_gcollect();
#endif

		if (get_prompt_mode())
			fputs(get_prompt_string(), stdout);

		/* Ensure user sees previous output, and prompt. */
		fflush(stdout);

		if ((linelen = getline(&line, &linesize, stdin)) == -1)
			break;

		/* Remove trailing newline. */
		if (linelen > 0 && line[linelen - 1] == '\n')
			line[--linelen] = '\0';

		if ((rc = parse_dispatch(line)) == CMD_OK)
			continue;
		else if (rc == CMD_EXIT)
			break;

		puts("?"); /* Everything is an error if we get here. */

		/* OpenBSD uses 2 here, while GNU uses 1. */
		status = EXIT_FAILURE;
		if (get_help_mode())
			cmd_help();

		if (!is_tty)
			/* Exit on first failure when not interactive. */
			break;

		/*
		 * Flush input as per POSIX.  Neither OpenBSD nor GNU
		 * does this.
		 */
		tcflush(STDIN_FILENO, TCIFLUSH);
	}

	if (ferror(stdin)) {
		/* We fell out of the loop due to an error on stdin. */
		perror("ed: standard input");
		status = EXIT_FAILURE;
	}

	/*
	 * Ensure that we flush output before exiting so that we don't
	 * hide an error condition due to, e.g., a full disk.
	 */
	fflush(stdout);
	if (ferror(stdout)) {
		perror("ed: standard output");
		status = EXIT_FAILURE;
	}

	free(line); /* Was allocated by getline() */

	return status;
}
