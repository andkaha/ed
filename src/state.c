/*
 * Copyright (c) 2026 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#include <stdbool.h>

#include "state.h"

/* Help mode. */

static bool help_mode = false;

void
set_help_mode(bool is_enabled)
{
	help_mode = is_enabled;
}

bool
get_help_mode(void)
{
	return help_mode;
}

/* Prompt mode. */

static bool prompt_mode = false;
static const char *prompt_string = "*";

void
set_prompt_mode(bool is_enabled)
{
	prompt_mode = is_enabled;
}

bool
get_prompt_mode(void)
{
	return prompt_mode;
}

void
set_prompt_string(const char *string)
{
	prompt_string = string;
}

const char *
get_prompt_string(void)
{
	return prompt_string;
}

/* Silent mode (set via -s, cannot be unset). */

static bool silent_mode = false;

void
set_silent_mode(bool is_enabled)
{
	(void)is_enabled; /* Unused. */
	silent_mode = true;
}

bool
get_silent_mode(void)
{
	return silent_mode;
}
