#include "sort.h"

/**
 * selection_sort - Sorts an array of integers in ascending order
 *                  using the Selection sort algorithm
 *
 * @array: The array to be sorted
 * @size: Number of elements in @array
 */
void selection_sort(int *array, size_t size)
{
	size_t i, t = 0;
	int j, n, swaped;

	while (1)
	{
		swaped = 0;
		n = array[t];
		for (i = t; i < size; i++)
		{
			if (array[i] < n)
			{
				n = array[i];
				j = i;
				swaped = 1;
			}
		}
		if (swaped)
		{
			array[j] = array[t];
			array[t] = n;
			print_array(array, size);
		}
		t++;
		if (t == size)
			break;
	}
}
