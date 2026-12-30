// Copyright (c) 2026 Matti Andreas Kähäri <matti.kahari@pm.me>
// SPDX-License-Identifier: ISC

#include <stddef.h>

#include "cmd.h"

static const struct cmd cmdtab[] = {{'H', cmd_help_mode},
                                    {'P', cmd_prompt_mode},
                                    {'Q', cmd_quit_nocheck},
                                    {'h', cmd_help},
                                    {'q', cmd_quit},
                                    {'\0', NULL}};

const struct cmd *
cmd_lookup(const char name)
{
	const struct cmd *cmd = NULL;

	for (int i = 0; cmdtab[i].name != '\0'; i++)
		if (name == cmdtab[i].name) {
			cmd = &cmdtab[i];
			break;
		}

	return cmd;
}
