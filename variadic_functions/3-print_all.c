#include "variadic_functions.h"
#include <stdio.h>

/**
 * print_char - prints a char
 * @ap: the argument list to read from
 */

void print_char(va_list ap)
{
	printf("%c", va_arg(ap, int));
}

/**
 * print_int - prints an int
 * @ap: the argument list to read from
 */

void print_int(va_list ap)
{
	printf("%d", va_arg(ap, int));
}

/**
 * print_float - prints a float
 * @ap: the argument list to read from
 */

void print_float(va_list ap)
{
	printf("%f", va_arg(ap, double));
}

/**
 * print_string - prints a string, or (nil) if it is NULL
 * @ap: the argument list to read from
 */

void print_string(va_list ap)
{
	char *str;

	str = va_arg(ap, char *);
	if (str == NULL)
	{
		str = "(nil)";
	}
	printf("%s", str);
}

/**
 * print_all - prints anything, followed by a new line
 * @format: the list of argument types
 */

void print_all(const char * const format, ...)
{
	va_list ap;
	unsigned int i;

	printer_t types[] = {
	{'c', print_char},
	{'i', print_int},
	{'f', print_float},
	{'s', print_string}
	};

	unsigned int j;
	char *sep = "";

	va_start(ap, format);

	i = 0;

	while (format != NULL && format[i] != '\0')
	{
		j = 0;
		while (j < 4)
		{
			if (format[i] == types[j].letter)
			{
				printf("%s", sep);
				types[j].f(ap);
				sep = ", ";
			}
			j = j + 1;
		}
		i = i + 1;
	}
	printf("\n");
	va_end(ap);
}
