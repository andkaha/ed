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
	const char *message = NULL;

	switch (get_error()) {
	case ERR_NONE:
		break;
	case ERR_UNKNOWN_COMMAND:
		message = "unknown command";
		break;
	case ERR_TRAILING_CHARACTERS:
		message = "trailing characters";
		break;
	}

	if (message != NULL)
		printf("%s\n", message);

	return CMD_OK;
}
