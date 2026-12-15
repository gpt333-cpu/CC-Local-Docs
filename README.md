# ModelOpen Workspace

Review a shared project, build and debug single files in WSL or over SSH, and run Windows C and C++ programs from a paired PC.

ModelOpen Workspace is a community connector for remote development. Pair a Windows PC to read local project files, run a build or inspect a breakpoint. Your PC must stay online. It opens SSH connections using the SSH configuration on that PC.

Start with read-only access. You can list, search and read shared local files. Text editing, project tasks and Windows app control are separate grants. To replace a file, the editing tool checks that its contents have not changed since the last read.

With project tasks, use MSVC for Windows C and C++. In WSL or on a Linux SSH host, check a toolchain, build, run or debug one Fortran, C++, Python, Go, Qt Widgets or MPI source file. Debugging reports the first stop at a selected line and continues. Qt runs offscreen. MPI uses one to eight ranks on one host. SSH provides command execution and output. File browsing is local.

Task access also permits shell commands. Programs run with the selected account’s permissions and can change files outside the project even when text editing is off. Desktop access can open applications and interact with other windows. Individual actions may run without another prompt. Use a dedicated account with limited privileges.

ModelOpen relays requests and results, including source code, command output and debugger values. Reduce or revoke access in Manage devices. Check running jobs separately.

[Setup](https://mcp.modelopen.org/guide/en) · [Manage devices](https://mcp.modelopen.org/devices) · [Privacy](https://mcp.modelopen.org/privacy)

## Pair a computer

1. Sign in to CC for Windows. Choose Local resources. Share a test project or an SSH target, then start pairing for your app.
2. In the app, use the existing connector or add a custom web connector. The endpoint is https://mcp.modelopen.org/mcp. Choose OAuth with automatic client registration.
3. Use the same CC account if prompted. CC 1.11.17 opens the local confirmation window for a matching request. Review the app, workspace and permissions. Confirm once. Deny unexpected requests.
4. Ask for the workspace status. A new, online, read-only pairing allows status checks, shared project discovery, listing, search and text reading. Reconnect with the same account and workspace to resume an existing pairing.

## Build and debug

Use a relative path and a project with task access. A single source job checks tools, builds, runs or reports the first stop at one line. Ask for the output and exit status by task ID. Debug output can contain source code and local values.

| Project | Toolchain | Debugger |
| --- | --- | --- |
| Fortran | gfortran | GDB |
| C++17 | g++ | GDB |
| Python | Python 3 | Python line trace |
| Go | Go with dependencies already available | Delve |
| Qt Widgets | g++, pkg-config and Qt 5 or 6 | GDB, offscreen |
| MPI | mpicxx or mpifort and mpiexec | GDB per rank |

Choose WSL on the paired PC or a Linux SSH project. Single-file builds require a writable working directory. MPI uses one to eight ranks on the selected host. The default is two. A restricted runtime can block debugger access. See the [debugging guide](https://mcp.modelopen.org/guide/en#debug).

## Verify your setup

Follow the [step-by-step checks](https://mcp.modelopen.org/guide/en#verify) in a disposable project. You can start with only the read permission.

Select the local project folder explicitly. With the default home setting, direct WSL tasks use the Linux home directory, which can differ from the Windows home directory. For SSH, put the source file in the selected host’s working folder first. CC opens the SSH session from the PC. It does not synchronize project folders automatically.

## Try the sample

Use an authorized CC account and keep CC for Windows 1.11.17 online. Copy the guide’s sample files to a dedicated test folder. In CC, share this folder, start pairing, then connect in the app using OAuth. Verify the app and workspace on the PC. Begin read-only. For debugging, grant project tasks and install gfortran and GDB in WSL. For SSH, choose a configured Linux host and place the sample in its working folder. Use a limited test account.

### Review a source file without running it

In the shared local sample project, find sample.c, read it and explain what it prints. Do not run any commands or change any files.

### Inspect a Fortran breakpoint in WSL

Check the Fortran toolchain in WSL. Debug sum.f90 at line 5 once. Wait for the task to finish and report the value of answer, the program output and the exit code.

### Create and verify a build note

In the writable sample project, create BUILD-NOTES.md with the build steps for sample.c and its expected output. Stop if the note already exists. Read the new note back.

## Stop access

In Manage devices, choose Switch to read-only or Revoke. Pair again to request more access. Signing out of the page alone leaves the device paired. Stop local sharing when you finish.

[Tool reference](docs/tools.md) · [Sample code](sample/README.md) · [Support](mailto:support@modelopen.org)
