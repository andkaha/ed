// Copyright (c) 2026 Matti Andreas Kähäri <matti.kahari@pm.me>
// SPDX-License-Identifier: ISC

#include <stdbool.h>

#include "cmd.h"

static bool prompt_mode = false;
static const char *prompt_string = "*";

/* P */
enum cmdrc
cmd_prompt_mode(void)
{
	enum cmdrc rc = CMD_OK;

	if (prompt_mode)
		prompt_mode = false;
	else
		prompt_mode = true;

	return rc;
}

bool
prompt_mode_enabled(void)
{
	return prompt_mode;
}

void
set_prompt(const char *string)
{
	prompt_string = string;
}

const char *
get_prompt(void)
{
	return prompt_string;
}
