/*
 * Copyright (c) 2026, 2027 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#ifndef CMD_H
#define CMD_H

/* Command return values. */
enum cmd_rc { CMD_EXIT = -1, CMD_OK, CMD_ERR };

/*
 * Command function prototypes.
 */

enum cmd_rc cmd_help(void);
enum cmd_rc cmd_help_mode(void);
enum cmd_rc cmd_quit(void);
enum cmd_rc cmd_quit_nocheck(void);
enum cmd_rc cmd_prompt_mode(void);

#endif /* CMD_H */
