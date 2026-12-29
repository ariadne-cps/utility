# Ariadne Utility

[![Format](https://github.com/ariadne-cps/utility/actions/workflows/format.yml/badge.svg)](https://github.com/ariadne-cps/utility/actions/workflows/format.yml)
[![macOS Status](https://github.com/ariadne-cps/utility/actions/workflows/macos.yml/badge.svg)](https://github.com/ariadne-cps/utility/actions/workflows/macos.yml)
[![Ubuntu Status](https://github.com/ariadne-cps/utility/actions/workflows/ubuntu.yml/badge.svg)](https://github.com/ariadne-cps/utility/actions/workflows/ubuntu.yml)
[![Windows Status](https://github.com/ariadne-cps/utility/actions/workflows/win.yml/badge.svg)](https://github.com/ariadne-cps/utility/actions/workflows/win.yml)
[![Sanitizers Status](https://github.com/ariadne-cps/utility/actions/workflows/sanitizers.yml/badge.svg)](https://github.com/ariadne-cps/utility/actions/workflows/sanitizers.yml)
[![Coverage Status](https://github.com/ariadne-cps/utility/actions/workflows/coverage.yml/badge.svg)](https://github.com/ariadne-cps/utility/actions/workflows/coverage.yml)
[![codecov](https://codecov.io/gh/ariadne-cps/utility/branch/main/graph/badge.svg)](https://codecov.io/gh/ariadne-cps/utility)

Ariadne Utility is a small, independently usable C++20 utility library used by Ariadne projects. Although independently maintained, this repository is also part of the [Ariadne repository structure](https://github.com/ariadne-cps/ariadne/blob/main/doc/structure.md).


## Features

- Generic containers, ranges, iterators and type utilities support reusable C++ code.
- A least-recently-used cache stores a bounded number of labelled values.
- Uniform real and integer randomisers use the standard C++ pseudorandom engine.
- Command-line parsing, timing and stack-trace utilities support application development.

## Dependencies

- A C++20 compiler, CMake and Git are required.
- [Ariadne Build](https://github.com/ariadne-cps/build) supplies the shared CMake infrastructure; CMake initializes the required submodules.
- [Ariadne Testing](https://github.com/ariadne-cps/testing) is used only for tests, not by the production library.
- Doxygen is optional for generating API documentation; Python 3, BibTeX and Perl are required for citations.

## Build

```sh
git clone https://github.com/ariadne-cps/utility.git
cd utility
cmake -S . -B build-release -DCMAKE_BUILD_TYPE=Release
cmake --build build-release --parallel --target ariadne-utility
cmake --install build-release --prefix install
```

To generate the API documentation, including the bibliography, run:

```sh
cmake -S . -B build-release -DDOXYFILE_LATEX=OFF
cmake --build build-release --target doc-html
```

The generated HTML and XML are under `build-release/docs/`.

## Scientific methods and attribution

To the best of our knowledge and ability, the scientific methods used in Ariadne Utility, together with their origins in the scientific literature, are documented in the corresponding Doxygen source code documentation. We distinguish established methods from local implementations and methods supplied by external libraries, and welcome corrections and additional references.

## Contribution guidelines

If you would like to contribute to Ariadne Utility, please contact the developer:

- Luca Geretti <luca.geretti@univr.it>
