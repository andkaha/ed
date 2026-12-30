// Copyright (c) 2026 Matti Andreas Kähäri <matti.kahari@pm.me>
// SPDX-License-Identifier: ISC

#ifndef ERROR_H
#define ERROR_H

enum error {
	NO_ERROR = 0,
	UNKNOWN_COMMAND,
	TRAILING_CHARACTERS,
};

void set_last_error(enum error err);
enum error get_last_error(void);

#endif /* ERROR_H */
