/*
 * Copyright (c) 2026, 2027 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#ifndef ERR_H
#define ERR_H

#include "cmd.h"

enum err {
	ERR_NONE = 0,
	ERR_UNKNOWN_COMMAND,
	ERR_TRAILING_CHARACTERS,
};

enum cmd_rc err_fail(enum err);

void set_err(enum err);
enum err get_err(void);

#endif /* ERR_H */
