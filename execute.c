#include "shell.h"

/**
 * execute_command - executes the command from user input
 * @line: the command line
 * @name: the name of the command
 *
 * Return: nothing
 */
void execute_command(char *line, char *name)
{
	/**/
	pid_t pid;
	char *args[2];

	if (line == NULL || name == NULL)
		return;

	args[0] = line;
	args[1] = NULL;

	pid = fork();
	if (pid == -1)
	{
		perror("Fork failed");
	}
	else if (pid == 0)
	{
		/*chiled procces*/
		/*where to go , what to do , info*/
		execve(args[0], args, NULL);
		perror(name);
		exit(127); /*command not found*/
	}
	else
	{
		wait(NULL);
	}
}
