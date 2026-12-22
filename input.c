#include "shell.h"

/**
 * print_prompt - prints shell prompt to standerd potput
 *
 * Return: nothing
 */
void print_prompt(void)
{
	/*if someone is typing Interactive mode*/
	if (isatty(STDIN_FILENO))
	{
		printf("$ ");
		fflush(stdout);
	}
}

/**
 * read_line - reads a input from user
 *
 * Return: pointer to the input string
 */
char *read_line(void)
{
	/**/
	char *line = NULL;
	ssize_t nread;
	size_t n = 0; /*size on memory*/

	nread = getline(&line, &n, stdin);

	if (nread == -1)
	{
		free(line);
		return (NULL);
	}

	if (line[nread - 1] == '\n')
		line[nread - 1] = '\0';

	return (line);
}
