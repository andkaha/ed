/*
 * Copyright (c) 2026 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#include "error.h"

static enum error the_error = NO_ERROR;

enum error
fail(enum error err)
{
	set_error(err);
	return err;
}

void
set_error(enum error err)
{
	the_error = err;
}

enum error
get_error(void)
{
	return the_error;
}
