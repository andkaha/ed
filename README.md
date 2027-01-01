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
> *– Śāntideva, The Bodhicaryāvatāra (translated by Kate Crosby and
> Andrew Skilton)*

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
- Mandoc, for generating the manual page (optional).

## Building

To build the editor, and check whether it passes the tests, assuming you
have unpacked the distributed source archive or have a clone of the Git
repository, and are positioned at the top-level directory of the
project:

    meson setup build
    meson compile -C build
    meson test -C build

The executable will be available as `./build/src/ed` and the manual is
in `./build/src/ed.1` (`mdoc`-formatted, use
`mandoc -a ./build/src/ed.1` to read the formatted manual in a pager).

To install the project under some absolute prefix path, `PREFIX`
(instead of under `/usr/local`), use `--prefix=PREFIX` when running
`meson setup`, and then

    meson install -C build

See the `CONTRIBUTING.md` document for more information about enabling
the memory leak detection, coding style, and other developer-centric
information.
