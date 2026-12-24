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
	char *line;
	(void)ac; /*not to be used*/

		while (1)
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
			status = execute_command(line, av[0]);
			free(line);
		}

	return (status);
}
