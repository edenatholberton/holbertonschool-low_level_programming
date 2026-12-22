#ifndef VARIADIC_FUNCTIONS_H
#define VARIADIC_FUNCTIONS_H

#include <stdarg.h>
int _putchar(char c);

int sum_them_all(const unsigned int n, ...);
void print_numbers(const char *separator, const unsigned int n, ...);
void print_strings(const char *separator, const unsigned int n, ...);
void print_all(const char * const format, ...);


/**
 * struct printer - pairs a type letter with its print function
 * @letter: the type letter
 * @f: the function that prints that type
 */

struct printer
{
	char letter;
	void (*f)(va_list);
};

typedef struct printer printer_t;


#endif
