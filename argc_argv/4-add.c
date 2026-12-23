#include <stdio.h>
#include <stdlib.h>

/**
 * main - adds positive numbers
 * @argc: number of arguments
 * @argv: list of arguments
 *
 * Return: 0 on success, 1 on error
 */

int main(int argc, char *argv[])
{
	int i;
	int j;
	int sum;

	i = 1;
	sum = 0;

	while (i < argc)
	{
		j = 0;

		while (argv[i][j] != '\0')
		{
			if (argv[i][j] < '0' || argv[i][j] > '9')
			{
				printf("Error\n");
				return (1);
			}

			j = j + 1;
		}

		sum = sum + atoi(argv[i]);
		i = i + 1;
	}

	printf("%i\n", sum);

	return (0);
}
