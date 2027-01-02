/*
 * Copyright (c) 2026, 2027 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#include "cmd.h"
#include "err.h"

static enum err current_err = ERR_NONE;

enum cmd_rc
err_fail(enum err e)
{
	set_err(e);
	return CMD_ERR;
}

void
set_err(enum err e)
{
	current_err = e;
}

enum err
get_err(void)
{
	return current_err;
}
