#include <stdlib.h>
#include <string.h>
#include "lists.h"

/**
 * add_node - adds a new node at the beginning of a list_t list
 * @head: pointer to the head of the list
 * @str: the string to copy into the new node
 *
 * Return: the address of the new element, or NULL if it failed.
 */

list_t *add_node(list_t **head, const char *str)
{
	list_t *node;
	unsigned int len;

	if (head == NULL || str == NULL)
		return (NULL);
	
	node = malloc(sizeof(list_t));
	
	if (node == NULL)
		return (NULL);
	
	node->str = strdup(str);
	
	if (node->str == NULL)
	{
		free(node);
		return (NULL);
	}
	
	len = 0;
	
	while (str[len] != '\0')
		len++;
	
	node->len = len;
	node->next = *head;
	*head = node;
	
	return (node);
}
