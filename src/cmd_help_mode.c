// Copyright (c) 2026 Matti Andreas Kähäri <matti.kahari@pm.me>
// SPDX-License-Identifier: ISC

#include <stdbool.h>

#include "cmd.h"

static bool help_mode = false;

/* H */
enum cmdrc
cmd_help_mode(void)
{
	enum cmdrc rc = CMD_OK;

	if (help_mode)
		help_mode = false;
	else {
		help_mode = true;
		rc = cmd_help();
	}

	return rc;
}

bool
help_mode_enabled(void)
{
	return help_mode;
}
