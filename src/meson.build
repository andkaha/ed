ed_lib = static_library(
    'ed',
    'cmd_help.c',
    'cmd_help_mode.c',
    'cmd_prompt_mode.c',
    'cmd_quit.c',
    'cmd_quit_nocheck.c',
    'cmdtab.c',
    'err.c',
    'rec.c',
    'state.c',
    'util.c',
    dependencies: ed_deps,
)

ed_lib_deps = declare_dependency(
    link_with: ed_lib,
    include_directories: include_directories('.'),
    dependencies: ed_deps,
)

ed_exe = executable(
    'ed',
    'main.c',
    dependencies: ed_lib_deps,
    install: true,
)

ed_manual = configure_file(
    input: 'ed.mdoc',
    output: 'ed.1',
    configuration: {
        'VERSION': meson.project_version(),
    },
)

install_man(ed_manual)
