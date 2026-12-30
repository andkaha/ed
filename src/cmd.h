// Copyright (c) 2026 Matti Andreas Kähäri <matti.kahari@pm.me>
// SPDX-License-Identifier: ISC

#ifndef CMD_H
#define CMD_H

#include <stdbool.h>

/* Command return values. */
enum cmdrc { CMD_EXIT = -1, CMD_OK, CMD_ERR };

/* Command function prototypes. */

enum cmdrc cmd_help(void);
enum cmdrc cmd_help_mode(void);
enum cmdrc cmd_quit(void);
enum cmdrc cmd_quit_nocheck(void);
enum cmdrc cmd_prompt_mode(void);

bool help_mode_enabled(void); /* cmd_help_mode.c */

bool prompt_mode_enabled(void);      /* cmd_prompt_mode.c */
void set_prompt(const char *string); /* cmd_prompt_mode.c */
const char *get_prompt(void);        /* cmd_prompt_mode.c */

/* Command table entry structure. */
struct cmd {
	const char name;
	enum cmdrc (*func)(void);
};

const struct cmd *cmd_lookup(const char name);

#endif /* CMD_H */
