#include "shell.h"
/**
 * main - main function for simple shell program
 *
 *@ac: argument count
 *@av: argument vector
 *
 * Return: 0 on success, -1 on failure
 */
int main(int ac, char **av)
{	
	int status = 0;
        int must_exit_the_world = 0;
	char *line;
	(void)ac; /*not to be used*/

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
			status = execute_command(line, av[0], &must_exit_the_world);
			free(line);
		}

	return (status);
}
