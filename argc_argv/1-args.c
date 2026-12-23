#include <stdio.h>

/**
 * main - prints the number of arguments
 * @argc: number of arguments
 * @argv: list of arguments
 *
 * Return: Always 0
 */

int main(int argc, char *argv[])
{
	(void)argv;
	
	printf("%i\n", argc - 1);

	return (0);
}
