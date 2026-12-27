#include "shell.h"

/**
 * parse_command - splits the command line into arguments
 * @line: the command line
 * @args: array to store the arguments
 *
 * Return: 1 if arguments exist, 0 otherwise
 */
static int parse_command(char *line, char **args)
{
	int i = 0;

	args[0] = strtok(line, " \t");
	if (args[0] == NULL)
		return (0);

	while (i < 63 && args[i] != NULL)
	{
		i++;
		args[i] = strtok(NULL, " \t");
	}
	args[i] = NULL;

	return (1);
}

/**
 * handle_builtin - handles built-in commands
 * @args: command arguments
 * @must_exit_the_world: flag to exit the shell
 *
 * Return: 1 if command was handled, 0 otherwise
 */
static int handle_builtin(char **args, int *must_exit_the_world)
{
	if (strcmp(args[0], "exit") == 0 && args[1] == NULL)
	{
		*must_exit_the_world = 1;
		return (1);
	}
	if (strcmp(args[0], "env") == 0 && args[1] == NULL)
	{
		print_environment();
		return (1);
	}
	return (0);
}

/**
 * execute_command - executes the command from user input
 * @line: the command line
 * @name: the name of the command
 * @must_exit_the_world: flag to exit the shell
 *
 * Return: exit status of command
 */
int execute_command(char *line, char *name, int *must_exit_the_world)
{
	pid_t pid;
	char *args[64];
	char *full;
	int status = 0;

	if (line == NULL || name == NULL || must_exit_the_world == NULL)
		return (0);

	if (!parse_command(line, args))
		return (0);

	if (handle_builtin(args, must_exit_the_world))
		return (0);

	full = find_command(args[0]);
	if (full == NULL)
	{
		fprintf(stderr, "%s: 1: %s: not found\n", name, args[0]);
		return (127);
	}
	pid = fork();
	if (pid == -1)
		perror("Fork failed");
	else if (pid == 0)
	{
		execve(full, args, environ);
		perror(name);
		exit(127);
	}
	else
		wait(&status);

	free(full);
	return (WEXITSTATUS(status));
}
