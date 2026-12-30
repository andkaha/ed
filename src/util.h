// Copyright (c) 2026 Matti Andreas Kähäri <matti.kahari@pm.me>
// SPDX-License-Identifier: ISC

#ifndef UTIL_H
#define UTIL_H

#include <stddef.h>

void *check_alloc(void *p);

#if defined(ENABLE_LEAK_CHECK)

/* Use Boehm GC for memory management when leak checking is enabled. */

#include <gc.h>

#define xmalloc(size) check_alloc(GC_MALLOC(size))
#define xmalloc_atomic(size) check_alloc(GC_MALLOC_ATOMIC(size))

#define xfree(p) GC_FREE(p)

#define xrealloc(p, size) check_alloc(GC_REALLOC(p, size))

#else

void *xmalloc(size_t size);        /* size may not be zero */
void *xmalloc_atomic(size_t size); /* size may not be zero */

void xfree(void *p);

void *xrealloc(void *p, size_t size); /* size may not be zero */

#endif /* !defined(ENABLE_LEAK_CHECK) */

#endif /* UTIL_H */
