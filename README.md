# Simple Shell

## Description
## Project Structure
```text
holbertonschool-simple_shell/
|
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
    └── simple_shell0.3
```
## Requirements

## Installation
## Compilation
```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c -o hsh 
./hsh
```
## Testing

`testing hsh 0.1`
Output
```text
$ /bin/ls         
AUTHORS  README.md  execute.c  input.c  main.c  man_1_simple_shell  shell.h  test
$ /bin/date
Wed Dec 23 00:36:08 +03 2026
```
`Testing simple_shell0.3`
 ```text
# non-interactive:
printf "ls\nqwerty\n" | ./test/simple_shell0.3
AUTHORS  README.md  execute.c  input.c  main.c  man_1_simple_shell  path.c  shell.h  test
./test/simple_shell0.3: 1: qwerty: not found
# interactive:
$ ls
AUTHORS  README.md  execute.c  input.c  main.c  man_1_simple_shell  path.c  shell.h  test
```

`Testing memory leak`
```bash 
echo "/bin/ls -l /var" | valgrind --leak-check=full ./test/hsh
```

## Features

## Files

## Man Page 
```bash
man ./man_1_simple_shell
```

## Authors
`Shahad Alqahtani`
`Rana Alhewaity`
