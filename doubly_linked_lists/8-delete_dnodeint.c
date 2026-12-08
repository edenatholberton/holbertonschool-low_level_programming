#include "lists.h"

/**
 * delete_dnodeint_at_index - deletes the node at a given index of a list
 * @head: pointer to the pointer to the first node of the list
 * @index: index of the node to delete, starting at 0
 *
 * Return: 1 if it succeeded, -1 if it failed
 */

int delete_dnodeint_at_index(dlistint_t **head, unsigned int index)
{
	dlistint_t *i;
	unsigned int tally;

	i = *head;
	tally = 0;

	while (i != NULL)
	{
		if (tally == index)
		{
			if (i->prev == NULL)
			{
				*head = i->next;
			}
			else
			{
				i->prev->next = i->next;
			}
			if (i->next != NULL)
			{
				i->next->prev = i->prev;
			}
			free(i);
			return (1);
		}
		i = i->next;
		tally = tally + 1;
	}

	return (-1);
}
