#include "function_pointers.h"

/**
 * array_iterator - runs a function on each element of an array
 * @array: the array of integers
 * @size: the number of elements in the array
 * @action: pointer to the function to run on each element
 *
 * Return: Nothing.
 */

void array_iterator(int *array, size_t size, void (*action)(int))
{
	size_t i;

	i = 0;

	while (i < size)
	{
		action(array[i]);
		i++;
	}
}
