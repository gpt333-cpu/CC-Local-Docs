# ModelOpen Workspace

Build and debug Fortran, C++, Python and Go programs. Test Qt widgets and run MPI jobs on a paired computer or SSH host.

ModelOpen Workspace is a community connector for remote development. Pair a Windows PC, browse local source files and review code. New pairings start with read-only access. You can allow text editing, project tasks and Windows app control separately.

Use WSL or a Linux SSH host to check a toolchain, build a single source file, run it or debug it at a chosen line. For example, inspect a Fortran array calculation or compare two MPI ranks. Debugging reports a call stack and local variables at one breakpoint, then continues. Qt runs offscreen. MPI supports C++ and Fortran with up to eight local processes. Existing Windows projects can also use MSVC for C and C++.

Keep CC for Windows online with an authorized account. CC opens the SSH connection from your PC. File browsing is local. ModelOpen relays requests and results, including debug output.

Project commands run with your Windows or SSH account permissions. They can modify files outside the project without another prompt. Desktop control can operate other windows. Use Manage devices to reduce or revoke access and check any running tasks separately.

[Setup](https://mcp.modelopen.org/guide/en) · [Manage devices](https://mcp.modelopen.org/devices) · [Privacy](https://mcp.modelopen.org/privacy)

## Pair a computer

1. Sign in to CC for Windows. Choose Local resources. Share a test project or an SSH target, then start pairing for your app.
2. In the app, use the existing connector or add a custom web connector. The endpoint is https://mcp.modelopen.org/mcp. Choose OAuth with automatic client registration.
3. Use the same CC account if prompted. CC 1.11.17 opens the local confirmation window for a matching request. Review the app, workspace and permissions. Confirm once. Deny unexpected requests.
4. Ask for the workspace status. The app can use only tools that are granted and available. Reconnect with the same account and workspace to resume an existing pairing.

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

## Try the sample

Use an authorized CC account and keep CC for Windows 1.11.17 online. Choose a sample folder and start pairing in CC. In your app, connect ModelOpen Workspace using OAuth. Check the app, workspace and permissions, then confirm once on the PC. File editing and project tasks need separate grants. To try debugging, copy sum.f90 from the setup guide to a test folder and use WSL with gfortran and GDB. Use a dedicated test account.

### Locate project source files

List the workspaces I shared with ModelOpen Workspace. In the sample project, find sample.c and show its relative path.

### Debug a Fortran calculation

In the shared test project, check the WSL toolchain and debug sum.f90 at line 5. Report the value of answer, program output and exit status.

### Write project documentation

Create BUILD-NOTES.md in the writable sample project with the build steps and the expected result. Preserve all existing files, then read the new note back.

## Stop access

In Manage devices, choose Switch to read-only or Revoke. Pair again to request more access. Signing out of the page alone leaves the device paired. Stop local sharing when you finish.

[Tool reference](docs/tools.md) · [Sample code](sample/README.md) · [Support](mailto:support@modelopen.org)
