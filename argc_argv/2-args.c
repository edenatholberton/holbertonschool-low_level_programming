#include <stdio.h>

/**
 * main - prints all arguments
 * @argc: number of arguments
 * @argv: list of arguments
 *
 * Return: Always 0
 */

int main(int argc, char *argv[])
{
	int i;

	i = 0;

	while (i < argc)
	{
		printf("%s\n", argv[i]);
		i = i + 1;
	}

	return (0);
}
