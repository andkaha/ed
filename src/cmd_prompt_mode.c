/*
 * Copyright (c) 2026 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#include "cmd.h"
#include "state.h"

/* P */
enum cmdrc
cmd_prompt_mode(void)
{
	set_prompt_mode(!get_prompt_mode());

	return CMD_OK;
}
