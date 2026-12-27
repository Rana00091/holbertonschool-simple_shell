#include "shell.h"
/**
 * main - main function for simple shell program
 *
 *@ac: argument count
 *@av: argument vector
 *
 * Return: exit status of last command
 */
int main(int ac, char **av)
{
	int status = 0;
	int command_status;
	int must_exit_the_world = 0;
	char *line;

	(void)ac;

	while (!must_exit_the_world)
	{
		print_prompt();

		line = read_line();
		if (line == NULL)
		{
			break;
		}
		if (line[0] == '\0')
		{
			free(line);
			continue;
		}
		command_status = execute_command(line, av[0],
						 &must_exit_the_world);
		if (!must_exit_the_world)
			status = command_status;

		free(line);
	}

	return (status);
}
