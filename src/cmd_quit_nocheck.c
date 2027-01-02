/*
 * Copyright (c) 2026, 2027 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#include "cmd.h"

/* Q */
enum cmd_rc
cmd_quit_nocheck(void)
{
	return CMD_EXIT;
}
