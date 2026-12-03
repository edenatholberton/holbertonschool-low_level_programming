#include "function_pointers.h"

/**
 * int_index - searches for an integer using a function
 * @array: the array of integers
 * @size: the number of elements in the array
 * @cmp: pointer to the function that compares the values
 *
 * Return: the index of the first element where cmp does not return 0,
 * or -1 if none match or size is 0 or less.
 */

int int_index(int *array, int size, int (*cmp)(int))
{
	int i;

	if (size <= 0)
		return (-1);
	if (array == NULL)
		return (-1);
	if (cmp == NULL)
		return (-1);

	i = 0;

	while (i < size)
	{
		if (cmp(array[i]) != 0)
			return (i);
		i++;
	}
	return (-1);
}

