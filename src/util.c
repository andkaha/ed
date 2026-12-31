/*
 * Copyright (c) 2026 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#include <stdio.h>
#include <stdlib.h>

#include "util.h"

/*
 * Memory allocation wrappers.
 */

void *
check_alloc(void *p)
{
	if (p == NULL) {
		perror("ed: memory allocation");
		exit(EXIT_FAILURE);
	}

	return p;
}

#if !defined(ENABLE_LEAK_CHECK)

void *
xmalloc(size_t size)
{
	return check_alloc(malloc(size));
}

void *
xmalloc_atomic(size_t size)
{
	return check_alloc(malloc(size));
}

void
xfree(void *p)
{
	free(p);
}

void *
xrealloc(void *p, size_t size)
{
	return check_alloc(realloc(p, size));
}

#endif /* !defined(ENABLE_LEAK_CHECK) */
