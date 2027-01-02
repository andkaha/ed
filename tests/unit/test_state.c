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

static void
test_help_mode_can_be_toggled(void **state)
{
	(void)state;

	set_help_mode(true);
	assert_true(get_help_mode());

	set_help_mode(false);
	assert_false(get_help_mode());
}

static void
test_prompt_mode_starts_disabled(void **state)
{
	(void)state;

	assert_false(get_prompt_mode());
}

static void
test_prompt_mode_can_be_toggled(void **state)
{
	(void)state;

	set_prompt_mode(true);
	assert_true(get_prompt_mode());

	set_prompt_mode(false);
	assert_false(get_prompt_mode());
}

static void
test_prompt_string_starts_as_asterisk(void **state)
{
	(void)state;

	assert_string_equal(get_prompt_string(), "*");
}

static void
test_prompt_string_can_be_changed(void **state)
{
	(void)state;

	set_prompt_string("> ");
	assert_string_equal(get_prompt_string(), "> ");
}

int
main(int argc, char *argv[])
{
	(void)argc;
	(void)argv;

	const struct CMUnitTest tests[] = {
	    cmocka_unit_test(test_help_mode_starts_disabled),
	    cmocka_unit_test(test_help_mode_can_be_toggled),
	    cmocka_unit_test(test_prompt_mode_starts_disabled),
	    cmocka_unit_test(test_prompt_mode_can_be_toggled),
	    cmocka_unit_test(test_prompt_string_starts_as_asterisk),
	    cmocka_unit_test(test_prompt_string_can_be_changed),
	};

	return cmocka_run_group_tests(tests, NULL, NULL);
}
