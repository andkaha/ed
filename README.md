# ed

This is a clone of the Unix line editor ed, following the POSIX
specification, with optional extensions from OpenBSD ed and GNU ed.

It is a personal project, primarily for educational purposes. I'm not
intending to compete with existing or historical implementations of ed,
and I don't expect this project to be widely used. However, if you find
it useful, feel free to use it.

## License

This project is licensed under the ISC license. See the LICENSE file at
the top level of the repository for details.

## Current Status and Releases

As the project is still in its early stages, there is currently no
usable code in this repository. My initial milestone will eventually
result in a working, bare-bones, editor without regular expression
support and a limited set of commands. That will also be the first
release of this project.

## Build Dependencies

- A C99 compiler (Clang or GCC works well).
- Meson and Ninja, for the build system.
