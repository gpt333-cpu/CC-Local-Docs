# CC Local

Server directory connector for remote code development.

Use CC Local to work with project files on a Windows computer or an SSH host from Claude. You can find source files, review build instructions, and write notes in a shared project. The available tools depend on the workspace permissions you enable.

[Setup guide](https://mcp.modelopen.org/guide/en) · [Sample project](sample/README.md) · [Tool reference](docs/tools.md)

## Connect a project

1. Sign in to the CC Windows client version 1.11.13 or later with an authorized CC account. Connect your workspace and leave the client running.
2. Open Local resources. Select your computer or an SSH host that your computer can reach. Check the account, project folder, and permissions before you start pairing.
3. In Claude, open your connectors and choose CC Local if it is already present. If you are adding a custom connector, use the address below. Choose OAuth and automatic client registration when prompted.
4. Confirm the pairing request in CC. Enable CC Local in the conversation and ask it to list shared workspaces. Check the result before requesting edits.

```text
https://mcp.modelopen.org/mcp
```

This is a remote MCP endpoint using Streamable HTTP. Copying the address alone does not grant access to a computer. Each user needs their own authorized session. If you used an older IP address, update the connector or add a new one, then pair it again.

## Try a small example

Use a test account with limited permissions. Copy the [sample folder](sample/) to a new project and select it as the working directory. The first two examples only require reading the project.

- “List the workspaces I shared with CC Local. Find sample.c in the sample project and show its relative path.”
- “Read README.md and sample.c. Explain how to compile the example and what it prints. Do not run commands.”
- “In the writable sample project, create BUILD-NOTES.md with those build instructions. Keep existing files intact and read the new file back.”

## Understand permissions

CC relays tool requests and results between Claude and the desktop client. Depending on the task, these can include source code, file paths, commands, output, and window contents. SSH connections start on the client computer. Share only resources you are authorized to use. Keep credentials and sensitive files out of the workspace.

Full execution uses the permissions of the Windows or SSH account. A working directory does not restrict commands to that directory. Commands may access other files and services without a separate prompt for each action. Desktop control can launch applications and interact with windows. Use a dedicated account with limited permissions for unfamiliar projects.

## Troubleshooting

| What you see | What to check |
| --- | --- |
| No tools or workspaces | Confirm that CC is online and the correct account, workspace, and connection are selected. |
| The pairing request expired | Start a new pairing request in CC and reconnect in Claude. |
| A task timed out | Check the task status before repeating any command or file change. |
| An edit is unavailable | Check whether the selected workspace permits writing. |

In **Manage connections**, stop sharing or revoke the pairing. Disconnect CC Local in Claude if you no longer use it. Check active tasks separately. Disconnecting cannot undo finished changes or recall results already delivered.

## Support and privacy

[Privacy notice](https://mcp.modelopen.org/privacy) · [Contact support](mailto:support@modelopen.org) · [Privacy requests](mailto:privacy@modelopen.org)

ModelOpen · CC Local
