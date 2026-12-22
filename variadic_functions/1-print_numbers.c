#include "variadic_functions.h"
#include <stdio.h>

/**
 * print_numbers - prints numbers, followed by a new line
 * @separator: the string to be printed between numbers
 * @n: the number of parameters that follow
 *
 * Return: Nothing
 */

void print_numbers(const char *separator, const unsigned int n, ...)
{
	va_list ap;
	unsigned int i;

	va_start(ap, n);

	i = 0;

	while (i < n)
	{
		printf("%d", va_arg(ap, int));

		if (separator != NULL && i < n - 1)
		{
		printf("%s", separator);
		}
		i = i + 1;
	}
	printf("\n");
	va_end(ap);
}
