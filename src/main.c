// Copyright (c) 2026 Matti Andreas Kähäri <matti.kahari@pm.me>
// SPDX-License-Identifier: ISC

#include <stdio.h>
#include <stdlib.h>
#include <termios.h>
#include <unistd.h>

#if defined(ENABLE_LEAK_CHECK)
#include <gc.h>
#endif

#include "util.h"

int
main(int argc, char *argv[])
{
	(void)argc;
	(void)argv;

	int rc;
	int is_tty;

	char *line = NULL;
	size_t linesize = 0;
	ssize_t linelen;

#if defined(ENABLE_LEAK_CHECK)
	GC_set_find_leak(1);
	GC_INIT();
#endif

	rc = EXIT_SUCCESS;
	is_tty = isatty(STDIN_FILENO);

	while ((linelen = getline(&line, &linesize, stdin)) != -1) {
		puts("?"); /* Everything is an error. */

		if (!is_tty) {
			/* Exit on first failure when not interactive. */

			/* OpenBSD uses 2 here. */
			/* GNU uses 1 here. */
			rc = EXIT_FAILURE;
			break;
		}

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
