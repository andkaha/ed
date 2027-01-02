/*
 * Copyright (c) 2026, 2027 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#ifndef ERR_H
#define ERR_H

#include "cmd.h"

enum error {
	ERR_NONE = 0,
	ERR_UNKNOWN_COMMAND,
	ERR_TRAILING_CHARACTERS,
};

enum cmd_rc err_fail(enum error);

void set_error(enum error);
enum error get_error(void);

#endif /* ERR_H */
