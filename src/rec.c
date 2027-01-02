/*
 * Copyright (c) 2027 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#include <stddef.h>
#include <string.h>

#include "rec.h"
#include "util.h"

struct rec {
	size_t size;
	char *data;
};

struct rec *
rec_create(size_t size, char *data)
{
	struct rec *r;

	r = xmalloc(sizeof *r);
	r->size = size;
	r->data = xmalloc_atomic(size);
	memcpy(r->data, data, size);

	return r;
}

void
rec_destroy(struct rec *r)
{
	if (r == NULL)
		return;

	xfree(r->data);
	xfree(r);
}
