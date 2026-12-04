#include <stdlib.h>
#include "lists.h"

/**
 * free_list - frees a list_t list
 * @head: pointer to the first node of the list
 */

void free_list(list_t *head)
{
	list_t *spare;

	while (head != NULL)
	{
		spare = head->next;
		free(head->str);
		free(head);
		head = spare;
	}
}
