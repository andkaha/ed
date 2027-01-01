test_true = executable(
    'test_true',
    'test_true.c',
    dependencies: [cmocka],
    install: false,
)

test(
    'unit-true',
    test_true,
    env: ['CMOCKA_MESSAGE_OUTPUT=TAP'],
    protocol: 'tap',
)
