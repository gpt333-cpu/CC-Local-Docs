# Sample project

This program prints the number 42 followed by a newline.

## Try the connector

1. Share a copy of this folder from a dedicated test account.
2. Ask your app to locate sample.c and explain the program without running it.
3. If you allow writing, ask the app to create BUILD-NOTES.md in the copy and read it back.

## Build and run

With a C compiler on Linux or macOS, run the following commands from this folder.

    cc sample.c -o sample
    ./sample

In a Visual Studio Developer Command Prompt on Windows, run the following commands.

    cl /nologo sample.c /Fe:sample.exe
    sample.exe

The expected output is 42 on its own line.

## Debug examples

The samples calculate 42. For MPI, check both ranks. Use the following first breakpoint lines.

| Kind | Source | Line |
| --- | --- | --- |
| fortran | [sum.f90](sum.f90) | 5 |
| cpp | [sum.cpp](sum.cpp) | 4 |
| python | [sum.py](sum.py) | 3 |
| go | [sum.go](sum.go) | 5 |
| qt | [sumqt.cpp](sumqt.cpp) | 8 |
| mpi_cpp | [ranks.cpp](ranks.cpp) | 8 |
| mpi_fortran | [ranks.f90](ranks.f90) | 8 |
