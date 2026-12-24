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
	char *args[64];
	int i = 0;

	if (line == NULL || name == NULL)
		return;

	/*to handel spaces and cut them */
	args[0] = strtok(line, " \t");
	if (args[0] == NULL)
		return;

	while (args[i] != NULL && i < 63)
	{
		i++;
		args[i] = strtok(NULL, " \t");
	}
	args[i] = NULL;
/* adding find_path here !! */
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
