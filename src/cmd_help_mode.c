/*
 * Copyright (c) 2026, 2027 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#include <stdbool.h>

#include "cmd.h"
#include "state.h"

/* H */
enum cmd_rc
cmd_help_mode(void)
{
	enum cmd_rc rc = CMD_OK;

	bool is_enabled;

	is_enabled = !get_help_mode();
	set_help_mode(is_enabled);

	if (is_enabled)
		rc = cmd_help();

	return rc;
}
