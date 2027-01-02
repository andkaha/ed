project(
    'ed',
    'c',
    meson_version: '>=1.12',
    license: 'ISC',
    license_files: ['LICENSE'],
    version: files('VERSION'),
    default_options: [
        'c_std=c99',
        'warning_level=3',
    ],
)

add_project_arguments('-D_XOPEN_SOURCE=700', language: 'c')

compiler = meson.get_compiler('c')

warning_args = compiler.get_supported_arguments(
    [
        '-Wmissing-prototypes',
        '-Wstrict-prototypes',
        '-Wshadow',
        '-Wimplicit-fallthrough',
    ],
)

add_project_arguments(warning_args, language: 'c')

ed_deps = []

if get_option('leak_check')
    add_test_setup(
        'leak_check',
        env: [
            'GC_FIND_LEAK=1',
            'GC_ABORT_ON_LEAK=1',
        ],
        is_default: true,
    )
    ed_deps += dependency('bdw-gc')
    add_project_arguments('-DENABLE_LEAK_CHECK', '-DGC_DEBUG', language: 'c')
endif

subdir('src')
subdir('tests')
