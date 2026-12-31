/*
 * Copyright (c) 2026 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#ifndef ERROR_H
#define ERROR_H

#include "cmd.h"

enum error {
	NO_ERROR = 0,
	UNKNOWN_COMMAND,
	TRAILING_CHARACTERS,
};

enum cmdrc fail(enum error);

void set_error(enum error);
enum error get_error(void);

#endif /* ERROR_H */
