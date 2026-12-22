#include "variadic_functions.h"

/**
 * sum_them_all - returns the sum of all its parameters
 * @n: the number of parameters that follow
 *
 * Return: sum or 0 if n is 0.
 */

int sum_them_all(const unsigned int n, ...)
{
	va_list ap;
	int total = 0;
	unsigned int i;

	if (n == 0)
	{
		return (0);
	}

	va_start(ap, n);

	i = 0;

	while (i < n)
	{
		total = total + va_arg(ap, int);
		i = i + 1;
	}

	va_end(ap);
	return (total);
}
