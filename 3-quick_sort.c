#include "sort.h"

/**
 * quick_sort_helper - Helper function for quick_sort
 * @array: The array to be sorted
 * @size: Number of elements in @array (for printing)
 * @low: Starting index
 * @high: Ending index
 */
void quick_sort_helper(int *array, size_t size, size_t low, size_t high)
{
	int tmp, pivot;
	size_t i, j;

	if (low >= high || array == NULL)
		return;

	pivot = array[high];
	j = low;

	for (i = low; i < high; i++)
	{
		if (array[i] < pivot)
		{
			if (i != j)
			{
				tmp = array[i];
				array[i] = array[j];
				array[j] = tmp;
				print_array(array, size);
			}
			j++;
		}
	}
	if (j != high)
	{
		tmp = array[j];
		array[j] = array[high];
		array[high] = tmp;
		print_array(array, size);
	}
	if (j > 0 && low < j - 1)
		quick_sort_helper(array, size, low, j - 1);
	
	if (j + 1 < high)
		quick_sort_helper(array, size, j + 1, high);
}

/**
 * quick_sort - Sorts an array of integers in ascending order
 * using the Quick sort algorithm
 * @array: The array to be sorted
 * @size: Number of elements in @array
 */
void quick_sort(int *array, size_t size)
{
	if (!array || size < 2)
		return;

	quick_sort_helper(array, size, 0, size - 1);
}
