/*
 * Copyright (c) 2026 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#include <setjmp.h>
#include <stdarg.h>
#include <stddef.h>
#include <stdint.h>

#include <cmocka.h>

#include <stdbool.h>

static void
test_true(void **state)
{
	(void)state;

	assert_true(true);
}

int
main(int argc, char *argv[])
{
	(void)argc;
	(void)argv;

	const struct CMUnitTest tests[] = {
	    cmocka_unit_test(test_true),
	};

	return cmocka_run_group_tests(tests, NULL, NULL);
}
