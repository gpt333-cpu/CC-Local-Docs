# ModelOpen Workspace tools

Check the pairing with `workspace_status` and inspect the active project with `list_folders`. The available tools depend on what you granted to this app and what the CC client shares. If you change access, refresh the tool list. An offline device with an account pairing exposes only its status. Each operation checks access again before dispatch.

## Permission map

Both the pairing and the PC must allow an operation. The counts below assume an online PC with a shared project and all supported features available.

| Grant | What it adds |
| --- | --- |
| Read access, on by default | Status and four local browsing tools |
| Text editing | One tool for creating or replacing files in writable folders |
| Project tasks | Compiler discovery, single-source jobs, native compilation, executable launch, shell commands and task status |
| Windows app control | Application lookup, launch, document opening, window control and task status |

Task status serves both task and desktop grants. With all grants there are 16 distinct tools. A paired device that goes offline exposes only status. A new pairing is required to add permissions. Reduce or revoke access in [Manage devices](https://mcp.modelopen.org/devices).

## Shared files

| Tool | Purpose | Changes state |
| --- | --- | --- |
| `workspace_status` | Report the workspace number, connected app, online state, permissions and currently available tools. Requires an account pairing. | No |
| `list_folders` | Show local project IDs and access. Shared SSH targets appear as command targets when project tasks are enabled. | No |
| `list_files` | List a page of entries in a local project directory. | No |
| `find_files` | Find local names that contain a literal search term. | No |
| `read_text` | Read local text. A full read returns its SHA-256 digest. | No |
| `write_text` | Create or replace UTF-8 text in a writable shared folder. Existing files need their current digest. Requires editing. | Yes |

## Project tasks

| Tool | Purpose | Changes state |
| --- | --- | --- |
| `list_compilers` | Check available compilers for Windows, WSL or a shared SSH target. | No |
| `project_source` | Check a toolchain or build, run and debug a single source file on WSL or Linux over SSH. Requires project tasks. | Yes |
| `compile_c` | Build C or C++ with the supported Windows MSVC toolchain. | Yes |
| `run_executable` | Start a supported Windows console program in the project and collect output. | Yes |
| `request_local_task` | Run a user-requested command in a shared Windows, WSL or SSH project. Use the matching folder ID and runtime. | Yes |
| `local_task_status` | Look up a submitted task by ID. Available for supported project tasks and desktop requests. | No |

The task grant permits shell commands as well as the four named source operations. Direct tasks use the selected account’s privileges and may run without individual confirmations. A program can read, write or contact resources outside the project. Turning off text editing does not restrict the file access of a running process.

## Windows applications

| Tool | Purpose | Changes state |
| --- | --- | --- |
| `list_applications` | Find applications allowed by this computer's sharing settings. | No |
| `launch_application` | Start a permitted application by its supported name or ID. | Yes |
| `request_open_file` | Ask a supported program to open a shared file. A launch result does not confirm that the program read the file. | Yes |
| `control_window` | List or inspect windows and interact with controls, text and buttons. This tool can change application state. | Yes |

Only use desktop control on a computer you trust. Windows can show private information outside your project. Commands and application actions may change files even if the text editing tool is off. Folder-scoped file permissions cannot confine a terminal process.

## Choosing a working directory

Use an explicit Windows project folder for a local example you plan to run in WSL. Direct WSL tasks with the default home setting start in the Linux home directory. File reads use the Windows share. An SSH task uses the selected remote working directory. Place your test files there before running the task.

## Troubleshooting

If the device is offline, resume sharing in the same CC workspace. If a request returns a task ID, check its status before retrying. A timeout can leave the outcome unknown. Stop access in CC or [manage a pairing](https://mcp.modelopen.org/devices). Inspect running jobs separately.

## Single-file jobs

Choose a shared project with `list_folders`. Pass its `folder` ID, `runtime` (`wsl` or `ssh`), `kind` and `action` to `project_source`. Poll `local_task_status` with the returned task ID. Check for a pending local confirmation before retrying.

- Use `check` without a path to inspect the selected toolchain.
- Use `build` or `run` with a relative source path. The build action leaves the artifact in a unique directory on persistent shares. Isolated changes are discarded.
- Use `debug` with a source path and one-based executable `line`. The debugger prints the first hit, stack and available locals and continues. Python limits the snapshot to simple local values. The program can modify other files. Never expose private data to the debugger.
- Select `fortran`, `cpp`, `python`, `go`, `qt`, `mpi_cpp` or `mpi_fortran`. For MPI runs and debugging, optional `ranks` defaults to 2 and accepts 1 to 8. No scheduler is used.
- The Go debugger needs Delve and available dependencies. Qt runs offscreen. Native and MPI breakpoints use GDB on Linux. Restricted environments may reject process tracing.
