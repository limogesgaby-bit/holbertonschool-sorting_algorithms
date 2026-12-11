#include "sort.h"

/**
 * lomuto_partition - partitionne array[lo..hi] autour du pivot array[hi]
 * @array: tableau complet
 * @size: taille de @array (pour l'affichage)
 * @lo: indice de début de la zone
 * @hi: indice du pivot
 *
 * Return: position finale du pivot
 */
static long lomuto_partition(int *array, size_t size, long lo, long hi)
{
	int pivot = array[hi];
	long i = lo - 1, j;
	int tmp;

	for (j = lo; j < hi; j++)
	{
		if (array[j] < pivot)
		{
			i++;
			if (i != j)
			{
				tmp = array[i];
				array[i] = array[j];
				array[j] = tmp;
				print_array(array, size);
			}
		}
	}
	if (i + 1 != hi)
	{
		tmp = array[i + 1];
		array[i + 1] = array[hi];
		array[hi] = tmp;
		print_array(array, size);
	}
	return (i + 1);
}

/**
 * quick_sort_rec - trie récursivement array[lo..hi]
 * @array: tableau complet
 * @size: taille de @array
 * @lo: indice de début
 * @hi: indice de fin
 */
static void quick_sort_rec(int *array, size_t size, long lo, long hi)
{
	long p;

	if (lo >= hi)
		return;
	p = lomuto_partition(array, size, lo, hi);
	quick_sort_rec(array, size, lo, p - 1);
	quick_sort_rec(array, size, p + 1, hi);
}

/**
 * quick_sort - trie un tableau d'entiers par quick sort
 * @array: tableau à trier
 * @size: nombre d'éléments dans @array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;
	quick_sort_rec(array, size, 0, (long)size - 1);
}

/*
*int main(void)
{
	int array[] = {19, 48, 99, 71, 13, 52, 96, 73, 86, 7};
	size_t n = sizeof(array) / sizeof(array[0]);

	quick_sort(array, n);
	return (0);
}
*/
