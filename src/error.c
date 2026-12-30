// Copyright (c) 2026 Matti Andreas Kähäri <matti.kahari@pm.me>
// SPDX-License-Identifier: ISC

#include "error.h"

static enum error last_error = NO_ERROR;

void
set_last_error(enum error err)
{
	last_error = err;
}

enum error
get_last_error(void)
{
	return last_error;
}
