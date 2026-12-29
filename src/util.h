#ifndef UTIL_H
#define UTIL_H

#include <stddef.h>

void *check_malloc(void *p);

void *xmalloc(size_t size);        // size may not be zero
void *xmalloc_atomic(size_t size); // size may not be zero

void xfree(void *p);

void *xrealloc(void *p, size_t size); // size may not be zero

#endif
