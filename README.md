# ed

This is a clone of the Unix line editor ed, following the POSIX
specification, with optional extensions from OpenBSD ed and GNU ed.

It is a personal project, primarily for educational purposes. I’m not
intending to compete with existing or historical implementations of ed,
and I don’t expect this project to be widely used. However, if you find
it useful, feel free to use it.

> Nothing new will be said here, nor have I any skill in composition.
> Therefore I do not imagine that I can benefit others. I have done this
> to perfume my own mind.\
> *– Śāntideva, Bodhicaryāvatāra*

## License

This project is licensed under the ISC license. See the LICENSE file at
the top level of the repository for details.

## Current Status and Releases

As the project is still in its early stages, there is currently no
usable code in this repository. My initial milestone will eventually
result in a working, bare-bones, editor without regular expression
support and a limited set of commands. That will also be the first
release of this project.

Currently implemented editor commands (the following duplicates what’s
already said in the manual):

- `h` - (help)\
  Describe the most recent error.
- `H` - (toggle help mode)\
  In help mode, errors are described as they occur. When enabling help
  mode the most recent error will be described, as when using `h`.
- `P` - (toggle prompt mode)\
  In prompt mode, the editor shows a prompt for command input. The
  default prompt is a single asterisk, but this may be changed with the
  `-p` option on the command line.
- `q` - (quit)
- `Q` - (quit)

## Build Dependencies

- A C99 compiler (Clang or GCC works well).
- Meson and Ninja, for the build system.
- Boehm GC, for memory leak detection (optional).
- Mandoc, for generating the manual page (optional).
