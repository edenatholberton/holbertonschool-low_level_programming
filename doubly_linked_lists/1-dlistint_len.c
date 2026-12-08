#include "lists.h"

/**
 * dlistint_len - returns the number of nodes in a dlistint_t list
 * @h: the pointer to the first node of the list
 * Return: the number of nodes
 **/


size_t dlistint_len(const dlistint_t *h)
{
	size_t count;

	count = 0;

	while (h != NULL)
	{
		count = count + 1;
		h = h->next;
	}

	return (count);
}
