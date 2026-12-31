/*
 * Copyright (c) 2026 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#include "cmd.h"
#include "error.h"

static enum error the_error = NO_ERROR;

enum cmdrc
fail(enum error err)
{
	set_error(err);
	return CMD_ERR;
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
