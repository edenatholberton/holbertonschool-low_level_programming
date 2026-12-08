#include "lists.h"

/**
 * get_dnodeint_at_index - returns the nth node of a dlistint_t list
 * @head: pointer to the first node of the list
 * @index: index of the node to return, starting at 0
 *
 * Return: the address of the node, or NULL if it does not exist
 */

dlistint_t *get_dnodeint_at_index(dlistint_t *head, unsigned int index)
{
	unsigned int tally;

	tally = 0;

	while (head != NULL)
	{
		if (tally == index)
		{
			return (head);
		}
		head = head->next;
		tally = tally + 1;
	}
	return (NULL);
}
