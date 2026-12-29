// Copyright (c) 2026 Matti Andreas Kähäri <matti.kahari@pm.me>
// SPDX-License-Identifier: ISC

#include <stdio.h>
#include <stdlib.h>

#if defined(ENABLE_LEAK_CHECK)
#include <gc.h>
#endif

#include "util.h"

int
main(int argc, char *argv[])
{
	(void)argc;
	(void)argv;

	char *line = NULL;
	size_t linesize = 0;
	ssize_t linelen;

#if defined(ENABLE_LEAK_CHECK)
	GC_set_find_leak(1);
	GC_INIT();
#endif

	while ((linelen = getline(&line, &linesize, stdin)) != -1) {
		puts("?");
	}
	free(line); /* allocated in libc by getline() */
	if (ferror(stdin)) {
		perror("ed(main)");
		return EXIT_FAILURE;
	}

	return EXIT_SUCCESS;
}
