#include "sort.h"

/**
 * insertion_sort_list - Trie une liste doublement chaînée d'entiers
 *                       en ordre croissant avec le tri par insertion
 * @list: Pointeur vers le pointeur de tête de la liste
 *
 * Description: les noeuds sont échangés (le champ n est const).
 * La liste est affichée après chaque échange.
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *cur, *next, *left;

	if (!list || !*list || !(*list)->next)
		return;

	cur = (*list)->next;
	while (cur)
	{
		next = cur->next;
		left = cur->prev;
		while (left && left->n > cur->n)
		{
			/* échange left et cur : cur remonte d'un cran */
			left->next = cur->next;
			if (cur->next)
				cur->next->prev = left;
			cur->prev = left->prev;
			if (left->prev)
				left->prev->next = cur;
			else
				*list = cur;
			cur->next = left;
			left->prev = cur;

			print_list(*list);
			left = cur->prev;
		}
		cur = next;
	}
}

/*
*int main(void)
{
	listint_t *list;
	int array[] = {19, 48, 99, 71, 13, 52, 96, 73, 86, 7};
	size_t n = sizeof(array) / sizeof(array[0]);

	list = create_listint(array, n);
	if (!list)
		return (1);
	print_list(list);
	printf("\n");
	insertion_sort_list(&list);
	printf("\n");
	print_list(list);
	return (0);
}
*/
