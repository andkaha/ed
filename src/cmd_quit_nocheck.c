/*
 * Copyright (c) 2026 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#include "cmd.h"

/* Q */
enum cmdrc
cmd_quit_nocheck(void)
{
	return CMD_EXIT;
}
