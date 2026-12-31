/*
 * Copyright (c) 2026 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#include "cmd.h"

/* q */
enum cmdrc
cmd_quit(void)
{
	return CMD_EXIT;
}
