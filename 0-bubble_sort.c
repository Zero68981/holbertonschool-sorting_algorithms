#include "sort.h"

/**
 * bubble_sort - Sorts an array of integers in ascending order
 *               using the Bubble sort algorithm
 * @array: The array to sort
 * @size: Number of elements in @array
 */
void bubble_sort(int *array, size_t size)
{
size_t i, n;
int tmp, swapped;

if (array == NULL || size < 2)
return;

n = size;
do {
swapped = 0;
for (i = 1; i < n; i++)
{
if (array[i - 1] > array[i])
{
tmp = array[i - 1];
array[i - 1] = array[i];
array[i] = tmp;
print_array(array, size);
swapped = 1;
}
}
n--;
} while (swapped);
}
