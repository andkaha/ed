exe = executable(
    'ed',
    'cmd_help.c',
    'cmd_help_mode.c',
    'cmd_prompt_mode.c',
    'cmd_quit.c',
    'cmd_quit_nocheck.c',
    'cmdtab.c',
    'error.c',
    'main.c',
    'state.c',
    'util.c',
    dependencies: ed_deps,
    install: true,
)

manual = configure_file(
    input: 'ed.mdoc',
    output: 'ed.1',
    configuration: {
        'VERSION': meson.project_version(),
    },
)

install_man(manual)
