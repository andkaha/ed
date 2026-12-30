// Copyright (c) 2026 Matti Andreas Kähäri <matti.kahari@pm.me>
// SPDX-License-Identifier: ISC

#include <stdbool.h>

#include "cmd.h"
#include "state.h"

/* H */
enum cmdrc
cmd_help_mode(void)
{
	enum cmdrc rc = CMD_OK;

	bool is_enabled = get_help_mode();

	is_enabled = !is_enabled;
	set_help_mode(is_enabled);

	if (is_enabled)
		rc = cmd_help();

	return rc;
}
