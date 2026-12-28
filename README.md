# Simple Shell

## Description
`hsh` is a simple UNIX command interpreter written in C. It is a small version
of `sh`, built as a Holberton School project to learn how a shell works.

It reads a command from the user, splits it into words, and searches for the
program in `PATH`. It then creates a child process with `fork`, runs the program
with `execve`, and waits for it to finish before showing the prompt again.

It works in interactive mode, where the user types commands, and in
non-interactive mode, where commands come from a pipe or a file.
## Requirements
- All files are compiled on Ubuntu 20.04 LTS.
- Compilation is performed using `gcc`.
- Code must follow the Betty style guidelines.
- No more than 5 functions per file.
- Header files must contain include guards.
- shell should not have any memory leaks.
## Features
- Displays a prompt and waits for a command
- Works in interactive and non-interactive mode
- Runs commands with their full path (`/bin/ls`)
- Finds commands using `PATH` (`ls`)
- Handles arguments (`ls -l /tmp`)
- Ignores extra spaces and empty lines
- Prints an error if the command is not found
- Exits on end of file (`Ctrl+D`)
## Project Structure
```text
holbertonschool-simple_shell/
|
├── AUTHORS
├── README.md
├── execute.c
├── input.c
├── main.c
├── man_1_simple_shell
├── path.c
├── shell.h
└── test
    ├── hsh
    ├── memory_leak_test_1.txt
    ├── simple_shell0.2
    └── simple_shell0.3
```
## Files
|File |	Description|
|---|---|
| `main.c`	| Main loop |
| `input.c` | Prints the prompt and reads the line |
| `execute.c` | Splits the line and runs the command |
| `path.c`	| Finds commands in PATH |
| `shell.h` | Includes and prototypes |
| `man_1_simple_shell` | Manual page |


## Installation
```bash
git clone https://github.com/Rana00091/holbertonschool-simple_shell.git
cd holbertonschool-simple_shell
```
## Compilation
```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c -o hsh 
./hsh
```
## Testing

`Testing hsh 0.1`
```text
$ /bin/ls         
AUTHORS  README.md  execute.c  input.c  main.c  man_1_simple_shell  shell.h  test
$ /bin/date
Wed Dec 23 00:36:08 +03 2026
```
---
`Testing simple_shell 0.2`
```text
printf "/bin/echo hello world\n/bin/ls -a test\n" | ./test/simple_shell0.2
hello world
.  ..  hsh  memory_leak_test_1.txt  simple_shell0.2  simple_shell0.3
```
---
`Testing simple_shell 0.3`
```text
# non-interactive:
printf "ls\nqwerty\n" | ./test/simple_shell0.3
AUTHORS  README.md  execute.c  input.c  main.c  man_1_simple_shell  path.c  shell.h  test
./test/simple_shell0.3: 1: qwerty: not found
# interactive:
$ ls
AUTHORS  README.md  execute.c  input.c  main.c  man_1_simple_shell  path.c  shell.h  test
```
---
`Testing memory leak`
```bash 
echo "/bin/ls -l /var" | valgrind --leak-check=full ./test/hsh
```
```text
All heap blocks were freed -- no leaks are possible.
```

## Man Page 
```bash
man ./man_1_simple_shell
```
## Authors
`Shahad Alqahtani`
`Rana Alhewaity`
