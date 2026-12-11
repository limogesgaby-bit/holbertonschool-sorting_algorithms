#include "sort.h"

/**
 * insertion_sort_array - trie un tableau d'entiers par insertion
 * @array: tableau à trier
 * @size: nombre d'éléments dans @array
 */
void insertion_sort_array(int *array, size_t size)
{
	size_t i, j;
	int tmp;

	if (array == NULL || size < 2)
		return;

	for (i = 1; i < size; i++)
	{
		j = i;
		while (j > 0 && array[j - 1] > array[j])
		{
			tmp = array[j];
			array[j] = array[j - 1];
			array[j - 1] = tmp;
			print_array(array, size);
			j--;
		}
	}
}

/*
*int main(void)
{
	int array[] = {19, 48, 99, 71, 13, 52, 96, 73, 86, 7};
	size_t n = sizeof(array) / sizeof(array[0]);

	insertion_sort_array(array, n);
	return (0);
}
*/
