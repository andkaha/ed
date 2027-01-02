/*
 * Copyright (c) 2027 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#include <stddef.h>
#include <string.h>

#include "rec.h"
#include "util.h"

struct rec {
	/* The data array is always size + 1 bytes long; the final byte
	   is always '\0'. Note: "data", not "text", because it may
	   contain embedded NUL bytes. */
	char *data;
	size_t size;
};

struct rec *
rec_create(const char *data, size_t size)
{
	struct rec *r;

	r = xmalloc(sizeof *r);
	r->size = size;
	r->data = xmalloc_atomic((size + 1) * sizeof *r->data);

	if (data != NULL)
		memcpy(r->data, data, size);

	r->data[size] = '\0';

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

const char *
rec_data(const struct rec *r)
{
	return r->data;
}

size_t
rec_size(const struct rec *r)
{
	return r->size;
}
