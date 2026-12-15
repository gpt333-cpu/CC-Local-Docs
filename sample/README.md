# Sample project

Start with [sample.c](sample.c) for read-only review. It prints 42 followed by a newline. The other seven files are single-source debugging examples. Each program computes the same value.

Use a disposable copy with an explicit project folder. For WSL, make sure the selected Linux runtime can read the source. For SSH, put the example in the shared working folder on the Linux host.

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

For [sum.f90](sum.f90), select Fortran and stop at line 5 before printing. Expect a local value of 42 for `answer`, output 42 and exit code 0. For either MPI example, start two ranks. Check for `rank 0 answer 42` and `rank 1 answer 42` in either order. The Qt example uses an offscreen widget.

See the [setup guide](https://mcp.modelopen.org/guide/en#verify) for permissions, toolchains and troubleshooting.
