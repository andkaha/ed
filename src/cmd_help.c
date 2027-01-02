/*
 * Copyright (c) 2026, 2027 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#include <stdio.h>

#include "cmd.h"
#include "err.h"

/* h */
enum cmd_rc
cmd_help(void)
{
	const char *msg = NULL;

	switch (get_err()) {
	case ERR_NONE:
		break;
	case ERR_UNKNOWN_COMMAND:
		msg = "unknown command";
		break;
	case ERR_TRAILING_CHARACTERS:
		msg = "trailing characters";
		break;
	}

	if (msg != NULL)
		printf("%s\n", msg);

	return CMD_OK;
}
