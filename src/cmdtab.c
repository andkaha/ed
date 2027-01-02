/*
 * Copyright (c) 2026, 2027 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#include <stddef.h>

#include "cmdtab.h"

static const struct cmd cmdtab[] = {
    {'H', cmd_help_mode},
    {'P', cmd_prompt_mode},
    {'Q', cmd_quit_nocheck},
    {'h', cmd_help},
    {'q', cmd_quit},
    {'\0', NULL},
};

const struct cmd *
cmdtab_lookup(char name)
{
	const struct cmd *c = NULL;

	for (int i = 0; cmdtab[i].name != '\0'; i++)
		if (name == cmdtab[i].name) {
			c = &cmdtab[i];
			break;
		}

	return c;
}
