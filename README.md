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
`Testing simple_shell0.3`
```bash
 gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c -o test/simple_shell0.3
 ./test/simple_shell0.3
 ```
 ```text
 $ printf "ls\n/bin/ls\nls -l /tmp\nqwerty\n" | ./test/simple_shell0.3
"ls
/bin/ls
lsprintf: warning: ignoring excess arguments, starting with ‘-l’
$ echo "ls" | env -u PATH ./test/simple_shell0.3
"ls" | env -u PATH ./test/simple_shell0.3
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
