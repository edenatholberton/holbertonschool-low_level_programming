#include <stdio.h>

/**
 * main - prints tis own name
 * @argc: number of arguments
 * @argv: list of arguments
 *
 * Return: always 0
 */

int main(int argc, char *argv[])
{
	printf("%s\n", argv[0]);

	(void)argc;

	return (0);
}
