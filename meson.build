project('ed', 'c',
  meson_version: '>=1.12',
  license: 'ISC',
  license_files: ['LICENSE'],
  version: files('VERSION'),
  default_options: [
    'c_std=c99',
    'warning_level=3',
  ]
)
add_project_arguments('-D_XOPEN_SOURCE=700', language: 'c')
subdir('src')
