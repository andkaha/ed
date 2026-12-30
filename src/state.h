// Copyright (c) 2026 Matti Andreas Kähäri <matti.kahari@pm.me>
// SPDX-License-Identifier: ISC

#ifndef STATE_H
#define STATE_H

#include <stdbool.h>

void set_help_mode(bool is_enabled);
bool get_help_mode(void);

void set_prompt_mode(bool is_enabled);
bool get_prompt_mode(void);
void set_prompt(const char *string);
const char *get_prompt(void);

void set_silent_mode(void); /* Cannot be unset. */
bool get_silent_mode(void);

#endif /* STATE_H */
