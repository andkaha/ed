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
the project):

    meson setup -D leak_check=true build

Then run the tests with:

    meson test -C build

Note that this will also run a lint test on the manual.
