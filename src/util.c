#include <stdio.h>
#include <stdlib.h>

#include "util.h"

void *
check_alloc(void *p)
{
	if (p == NULL) {
		perror("ed(check_alloc)");
		exit(EXIT_FAILURE);
	}

	return p;
}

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
