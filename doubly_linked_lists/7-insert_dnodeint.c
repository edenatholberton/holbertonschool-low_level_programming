#include "lists.h"

/**
 * insert_dnodeint_at_index - inserts a new node at a given position
 * @h: pointer to the pointer to the first node of the list
 * @idx: index where the new node should be added, starting at 0
 * @n: the number to store in the new node
 *
 * Return: the address of the new node, or NULL if it failed
 */

dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
	dlistint_t *i;
	dlistint_t *new_node;
	unsigned int tally;

	if (idx == 0)
	{
		return (add_dnodeint(h, n));
	}

	i = *h;
	tally = 0;

	while (i != NULL)
	{
		if (tally == idx - 1)
		{
			if (i->next == NULL)
			{
				return (add_dnodeint_end(h, n));
			}
			new_node = malloc(sizeof(dlistint_t));
			if (new_node == NULL)
			{
				return (NULL);
			}
			new_node->n = n;
			new_node->prev = i;
			new_node->next = i->next;
			i->next->prev = new_node;
			i->next = new_node;
			return (new_node);
		}
		i = i->next;
		tally = tally + 1;
	}

	return (NULL);
}
