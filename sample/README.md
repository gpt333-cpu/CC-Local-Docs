# Sample project

This program prints the number 42 followed by a newline.

## Try the connector

1. Share a copy of this folder from a dedicated test account.
2. Ask Claude to locate sample.c and explain the program without running it.
3. If you allow writing, ask Claude to create BUILD-NOTES.md in the copy and read it back.

## Build and run

With a C compiler on Linux or macOS, run the following commands from this folder.

    cc sample.c -o sample
    ./sample

In a Visual Studio Developer Command Prompt on Windows, run the following commands.

    cl /nologo sample.c /Fe:sample.exe
    sample.exe

The expected output is 42 on its own line.
