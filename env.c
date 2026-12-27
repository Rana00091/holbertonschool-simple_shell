#include "shell.h"

/**
 * print_environment - prints the current environment
 *
 * Return: nothing
 */
void print_environment(void)
{
	int i = 0;

	while (environ[i] != NULL)
	{
		printf("%s\n", environ[i]);
		i++;
	}
}
