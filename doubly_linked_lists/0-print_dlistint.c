#include "lists.h"

/**
 * print_dlistint - print size dlistint list
 * @h: pointer to the head of the list
 *
 * Return: dlists and the number of elements
 */

size_t print_dlistint(const dlistint_t *h)
{
	size_t count = 0; 

	while (h != NULL)
	{
		printf("%d\n", h->n);
		count++;
		h = h->next;
	}
	return (count);
}

