/*
 * Copyright (c) 2026, 2027 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#include "cmd.h"
#include "err.h"

static enum error current_error = ERR_NONE;

enum cmd_rc
err_fail(enum error e)
{
	set_error(e);
	return CMD_ERR;
}

void
set_error(enum error e)
{
	current_error = e;
}

enum error
get_error(void)
{
	return current_error;
}
