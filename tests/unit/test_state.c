/*
 * Copyright (c) 2027 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#include <setjmp.h>
#include <stdarg.h>
#include <stddef.h>
#include <stdint.h>

#include <cmocka.h>

#include "state.h"

static void
test_help_mode_starts_disabled(void **state)
{
	(void)state;

	assert_false(get_help_mode());
}

int
main(int argc, char *argv[])
{
	(void)argc;
	(void)argv;

	const struct CMUnitTest tests[] = {
	    cmocka_unit_test(test_help_mode_starts_disabled),
	};

	return cmocka_run_group_tests(tests, NULL, NULL);
}
