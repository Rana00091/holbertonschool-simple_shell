#include "shell.h"

/**
 * execute_command - executes the command from user input
 * @line: the command line
 * @name: the name of the command
 *
 * Return: exit status of command
 */
int execute_command(char *line, char *name)
{
	pid_t pid;
	char *args[64];/*buffer*/
	int i = 0;
	char *full;
	int status = 0;

	if (line == NULL || name == NULL)
		return (0);

	args[0] = strtok(line, " \t");/*to handel spaces and cut them */
	if (args[0] == NULL)
		return (0);
	while (args[i] != NULL && i < 63)
	{
		i++;
		args[i] = strtok(NULL, " \t");
	}
	args[i] = NULL;

	full = find_command(args[0]);
	if (full == NULL)
	{	/*printing error*/
		fprintf(stderr, "%s: 1: %s: not found\n", name, args[0]);
		return (127);
	}
	pid = fork();
	if (pid == -1)
	{
		perror("Fork failed");
	}
	else if (pid == 0)/*chiled procces*/
	{
		execve(full, args, environ);/*where to go , what to do , info*/
		perror(name);
		exit(127); /*command not found*/
	}
	else
	{
		wait(&status);/*to return the number when chiled fail*/
	}
	free(full);
	return (WEXITSTATUS(status));
}
