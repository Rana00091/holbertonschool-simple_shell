#include "shell.h"

/**
 * get_path - find the path for command
 *
 * Return: the path or NULL if failed
 */
char *get_path(void)
{
	int i = 0;
	char *path = NULL;

	while (environ[i] != NULL)
	{
		if (strncmp(environ[i], "PATH=", 5) == 0)
		{
			path = 5 + environ[i];
			return (path);
		}
		i++;
	}
	/*path empty*/
	return (path);
}

/**
  * find_command - look for the command
  *
  * @cmd: the command to look for
  *
  * Return: path with the command
  */
char *find_command(char *cmd)
{
	char *path, *copy, *dir, *full;
	struct stat st;
	/*if path in command return & check command*/
	if (strchr(cmd, '/') != NULL)
	{
		if (stat(cmd, &st) == 0)
			return (strdup(cmd));

		return (NULL);
	}

	path = get_path();
	if (!path)
		return (NULL);

	copy = strdup(path);
	if (!copy)
		return (NULL);

	dir = strtok(copy, ":");
	while (dir != NULL)
	{
		full = malloc(strlen(dir) + strlen(cmd) + 2);
		if (!full)
		{
			free(copy);/*strdup allocated memory*/
			return (NULL);
		}

		sprintf(full, "%s/%s", dir, cmd);
		if (stat(full, &st) == 0)/*check if path is already there*/
		{
			free(copy);
			return (full);
		}
		free(full);
		dir = strtok(NULL, ":");/*to reach Null and stop loop*/
	}
	free(copy);
	return (NULL);
}
