// Copyright (c) 2026 Matti Andreas Kähäri <matti.kahari@pm.me>
// SPDX-License-Identifier: ISC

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

#if defined(ENABLE_LEAK_CHECK)
	GC_set_find_leak(1);
	GC_INIT();
#endif

	int *ptr = xmalloc_atomic(1024 * sizeof(int));
	xfree(ptr);

	return EXIT_SUCCESS;
}
