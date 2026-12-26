test(
    'integration',
    find_program('run'),
    args: [exe.full_path(), meson.current_source_dir() / 'cases'],
    protocol: 'tap',
    depends: exe,
)
