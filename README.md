# Simple Shell

## list :
- item
-
-

## table 
|sub1|sub2|
|---|---|
|`t1`|des1|
|t2|dest2|


```bash
command here 
```

```c
c code here
```

```text
file tree 
├── AUTHORS
├── README.md
└── man_1_simple_shell
```
--- 
## Description

## Requirements

## Installation

## Usage

`testing hsh 0.1`

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c -o test/hsh 
./test/hsh
```
Output
```text
$ ls
./test/hsh: No such file or directory
$ /bin/ls         
AUTHORS  README.md  execute.c  input.c  main.c  man_1_simple_shell  shell.h  test
$ /bin/date
Wed Dec 23 00:36:08 +03 2026
$ /bin/abc
./test/hsh: No such file or directory
$ echo "/bin/ls" | ./tests/hsh
./test/hsh: No such file or directory
```

## Feartures
`Testing memory leak`
```bash 
echo "/bin/ls -l /var" | valgrind --leak-check=full ./test/hsh
```

## Files

## Man Page 

```bash
man ./man_1_simple_shell
```

## Authors
`Shahad Alqahtani`
`Rana Alhewaity`
