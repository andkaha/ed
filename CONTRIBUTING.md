# How to contribute to this project

This is a personal project that I’m pursuing for my own sake, so I’m
definitely not actively looking for contributions. If you want to
contribute, feel free to do so, but note that I may ignore contributed
code, or use it as inspiration rather than incorporating it directly.

Bug reports are welcome, both to point out issues relating to building
or running the code on any particular platform, and to point out errors
in my interpretation of the POSIX standard or in my implementation of
functionality found in more established implementations.

## Contributing code

If you *do* want to contribute code, please follow these guidelines.

### Development environment

These are the 3rd-party tools and libraries that I use to build and test
the code:

- [Clang](https://clang.llvm.org/) 22.1.6 (should work with \>=22; the
  CI workflow uses 23.1.6)
  - The versioning is mostly relevant for the `clang-format` utility,
    which is used to enforce style rules (see below). Any C99 compiler
    should be able to compile the code.
- [GCC](https://gcc.gnu.org/) 16.1.0
- [Meson](https://mesonbuild.com/) 1.12.1 with
  [Ninja](https://ninja-build.org/) 1.11.1
- [Boehm GC](https://github.com/bdwgc/bdwgc) 8.2.12 (optional, only
  needed for leak detection code)
- [Mandoc](https://mandoc.bsd.lv/), as distributed with OpenBSD 8.0
  (optional, only needed for linting the manual and displaying it
  formatted)
- [cmocka](https://cmocka.org/) 1.1.5 (optional, needed for running the
  unit tests; the CI workflow uses 2.0.1)

I’m looking at the behaviours of existing `ed` implementations:

- [`/bin/ed`](https://man.openbsd.org/ed.1), as distributed with OpenBSD
  8.0
- [GNU `ed`](https://www.gnu.org/software/ed/) version 1.20.2

Note that the source code for these `ed` implementations is purposefully
not studied.

### Style

Try to follow OpenBSD’s “Kernel Normal Form” (KNF), as documented in
[`style(9)`](https://man.openbsd.org/style.9). I’m using `clang-format`
to enforce some of the style rules, but it doesn’t catch everything.
There is a `.clang-format` file in the root of the repository that you
can use to format your code, and a GitHub workflow that will reject the
code if it needs reformatting using this configuration.

Check the formatting of the code like this, from the top-level directory
of the project:

    ninja -C build clang-format-check

The `clang-format` utility does not provide a way to reorder variable
declarations, etc., so you would need to do that manually, in the way
that KNF suggests.

### Tests and memory leak detection

Tests should pass, both with and without leak detection enabled.

To enable leak detection, ensure that the Boehm GC library and
development headers are installed, and then configure the project with
`-D leak_check=true` (add `--reconfigure` if you’ve already configured
the project, or do a setup in a separate build directory):

    meson setup -D leak_check=true build

Then run the tests with:

    meson test -C build

Note that this will also run a lint test on the manual if Mandoc is
available.
