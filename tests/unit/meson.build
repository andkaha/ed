test_true = executable(
    'test_true',
    'test_true.c',
    dependencies: [cmocka],
    install: false,
)

test(
    'true',
    test_true,
    suite: 'unit',
    env: ['CMOCKA_MESSAGE_OUTPUT=TAP'],
    protocol: 'tap',
)

test_state = executable(
    'test_state',
    'test_state.c',
    dependencies: [cmocka, ed_lib_deps],
    install: false,
)

test(
    'state',
    test_state,
    suite: 'unit',
    env: ['CMOCKA_MESSAGE_OUTPUT=TAP'],
    protocol: 'tap',
)

test_rec = executable(
    'test_rec',
    'test_rec.c',
    dependencies: [cmocka, ed_lib_deps],
    install: false,
)

test(
    'rec',
    test_rec,
    suite: 'unit',
    env: ['CMOCKA_MESSAGE_OUTPUT=TAP'],
    protocol: 'tap',
)
