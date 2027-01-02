/*
 * Copyright (c) 2027 Matti Andreas Kähäri <matti.kahari@pm.me>
 * SPDX-License-Identifier: ISC
 */

#include <setjmp.h>
#include <stdarg.h>
#include <stddef.h>
#include <stdint.h>

#include <cmocka.h>

#include <stdlib.h>
#include <string.h>

#include "rec.h"

static void
test_rec_null(void **state)
{
	(void)state;

	struct rec *r = rec_create(NULL, 0);
	assert_non_null(r);

	assert_int_equal(rec_size(r), 0);
	assert_string_equal(rec_data(r), "");

	rec_destroy(r);
}

static void
test_rec_empty(void **state)
{
	(void)state;

	struct rec *r = rec_create("", 0);
	assert_non_null(r);

	assert_int_equal(rec_size(r), 0);
	assert_string_equal(rec_data(r), "");

	rec_destroy(r);
}

static void
test_rec_keeps_text(void **state)
{
	(void)state;

	const char *text = "test data";
	size_t len = strlen(text);

	struct rec *r = rec_create(text, len);
	assert_non_null(r);

	assert_int_equal(rec_size(r), len);
	assert_string_equal(rec_data(r), text);

	rec_destroy(r);
}

static void
test_rec_keeps_data(void **state)
{
	(void)state;

	const char *data = "test\0data";
	size_t len = 9;

	struct rec *r = rec_create(data, len);
	assert_non_null(r);

	assert_int_equal(rec_size(r), len);
	assert_memory_equal(rec_data(r), data, len);

	rec_destroy(r);
}

static void
test_rec_uses_size(void **state)
{
	(void)state;

	const char *text = "test data";
	size_t len = 4;

	struct rec *r = rec_create(text, len);
	assert_non_null(r);

	assert_int_equal(rec_size(r), len);
	assert_string_equal(rec_data(r), "test");

	rec_destroy(r);
}

static void
test_rec_copies_data(void **state)
{
	(void)state;

	char *text = strdup("test data");
	assert_non_null(text);
	size_t len = strlen(text);

	struct rec *r = rec_create(text, len);
	assert_non_null(r);
	assert_int_equal(rec_size(r), len);
	assert_string_equal(rec_data(r), text);

        /* Modify the original text string to ensure that the record
           keeps its own copy. */
	text[0] = 'T';
	assert_string_equal(rec_data(r), "test data");

	rec_destroy(r);
	free(text);
}

int
main(int argc, char *argv[])
{
	(void)argc;
	(void)argv;

	const struct CMUnitTest tests[] = {
	    cmocka_unit_test(test_rec_null),
	    cmocka_unit_test(test_rec_empty),
	    cmocka_unit_test(test_rec_keeps_text),
	    cmocka_unit_test(test_rec_keeps_data),
	    cmocka_unit_test(test_rec_uses_size),
	    cmocka_unit_test(test_rec_copies_data),
	};

	return cmocka_run_group_tests(tests, NULL, NULL);
}
