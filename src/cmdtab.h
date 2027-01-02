/*
 * Copyright (c) 2027 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#ifndef CMDTAB_H
#define CMDTAB_H

#include "cmd.h"

/* Command table entry structure. */
struct cmd {
	const char name;
	enum cmd_rc (*func)(void);
};

const struct cmd *cmdtab_lookup(char);

#endif /* CMDTAB_H */
