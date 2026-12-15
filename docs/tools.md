# CC Local tool reference

The server lists the tools available to a connected workspace. The client checks the active permissions for each operation. A listed tool can still require a different sharing setting.

| Tool | Purpose | May change state |
| --- | --- | --- |
| `list_folders` | Lists shared workspaces, their IDs and the capabilities enabled for this connection. Available operations depend on workspace permissions. | No |
| `list_files` | Lists one page of entries in a shared directory. The folder ID and relative path identify the directory. | No |
| `find_files` | Finds files and directories by a literal, case-insensitive substring of their names. The search has a traversal limit. | No |
| `read_text` | Reads part or all of a text file. Offsets and limits count characters. A complete read includes the SHA-256 digest of the file. | No |
| `write_text` | Creates a UTF-8 text file in a writable shared folder. Replacing an existing file requires its current SHA-256 digest. The operation cannot delete a file. | Yes |
| `list_applications` | Finds installed Windows applications by name when desktop sharing is enabled. Results include application IDs. An approved application list can also be configured. | No |
| `launch_application` | Starts a Windows application by executable name or application ID when desktop sharing is enabled. Only Notepad accepts a shared text file path. Shell arguments are unsupported. In approval-only mode, only approved application IDs are accepted. | Yes |
| `request_open_file` | Requests that a shared text file open in Notepad or a non-macro document open in a permitted Office application. Returns a task ID. Launch status only indicates whether the program started. | Yes |
| `request_local_task` | Runs a project command in a permitted local or SSH environment and returns its task ID. The selected runtime and sharing mode determine which commands are available. Isolated jobs use temporary file copies and discard changes when they finish. Full execution uses the account permissions on the selected host and can affect files outside the project. | Yes |
| `local_task_status` | Returns the current state and available output of one submitted task by ID. The task may be awaiting approval, running, finished, denied, expired, cancelled, timed out or failed. | No |
| `list_compilers` | Reports compilers available to the shared project in supported Windows, WSL or SSH environments. An optional runtime narrows the search. | No |
| `compile_c` | Compiles one C or C++ source file with an available MSVC x64 toolchain on a Windows computer. Accepts a relative source path or a supported one-line build file. Returns the executable path or diagnostics. | Yes |
| `run_isolated` | Runs a Bash script in a disposable offline Linux environment without access to the host file system, network, shared folders or SSH. Results can include a task ID. | Yes |
| `control_window` | Lists, inspects or operates Windows desktop windows when desktop sharing is enabled. Actions include changing focus, invoking controls, entering text and pressing buttons. These actions can change files and application state. | Yes |
| `run_executable` | Runs an existing x64 Windows console executable in its project directory and captures output. Returns a task ID. Native execution uses the signed-in Windows account and can affect resources outside the directory. | Yes |

## Access boundaries

File access depends on the folders and permissions selected in CC. Full execution runs with the permissions of the local or SSH account and may affect files outside the working folder. Desktop control can interact with other applications. Use a dedicated account with limited access for testing.

[Setup guide](https://mcp.modelopen.org/guide/en) · [Privacy notice](https://mcp.modelopen.org/privacy)
