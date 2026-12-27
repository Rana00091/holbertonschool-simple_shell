#ifndef SHELL_H
#define SHELL_H

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <sys/stat.h>

extern char **environ;

void print_prompt(void);
char *read_line(void);
int execute_command(char *line, char *name, int *must_exit_the_world);
void print_environment(void);
char *get_path(void);
char *find_command(char *cmd);
#endif /* SHELL_H */
