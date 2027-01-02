test(
    'harness',
    find_program('harness/run-tests'),
    args: [
        meson.current_source_dir() / 'system/run-tests',
        meson.current_source_dir() / 'harness/cases',
    ],
)

test(
    'system',
    find_program('system/run-tests'),
    args: [ed_exe.full_path(), meson.current_source_dir() / 'system/cases'],
    protocol: 'tap',
    depends: ed_exe,
)

cmocka = dependency('cmocka', required: false)
if cmocka.found()
    subdir('unit')
endif

mandoc = find_program('mandoc', required: false)
if mandoc.found()
    test(
        'manual',
        mandoc,
        args: ['-T', 'lint', '-W', 'style', ed_manual.full_path()],
    )
endif
