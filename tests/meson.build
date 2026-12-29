test(
    'integration',
    find_program('run-tests'),
    args: [exe.full_path(), meson.current_source_dir() / 'cases'],
    protocol: 'tap',
    depends: exe,
)
