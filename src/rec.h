/*
 * Copyright (c) 2027 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#ifndef REC_H
#define REC_H

#include <stddef.h>

struct rec; /* pimpl */

struct rec *rec_create(size_t, char *);
void rec_destroy(struct rec *);

char *rec_text(const struct rec *);
size_t rec_size(const struct rec *);

#endif /* REC_H */
