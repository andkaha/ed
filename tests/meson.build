test(
    'harness',
    find_program('harness/run-self-tests'),
    args: [
        meson.current_source_dir() / 'run-tests',
        meson.current_source_dir() / 'harness',
    ],
)

test(
    'system',
    find_program('run-tests'),
    args: [exe.full_path(), meson.current_source_dir() / 'cases'],
    protocol: 'tap',
    depends: exe,
)

mandoc = find_program('mandoc', required: false)
if mandoc.found()
    test(
        'manual',
        mandoc,
        args: ['-T', 'lint', '-W', 'style', cf.full_path()],
    )
endif

cmocka = dependency('cmocka', required: false)
if cmocka.found()
    subdir('unit')
endif

