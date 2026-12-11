#include "sort.h"

/**
 * swap_ints - Swaps two integers and prints the array
 * @array: The full array (printed after the swap)
 * @size: Size of the full array
 * @a: Pointer to the first integer
 * @b: Pointer to the second integer
 */
static void swap_ints(int *array, size_t size, int *a, int *b)
{
int tmp;

tmp = *a;
*a = *b;
*b = tmp;
print_array(array, size);
}

/**
 * lomuto_partition - Partitions a sub-array using the Lomuto scheme,
 * with the last element as the pivot
 * @array: The full array
 * @size: Size of the full array
 * @lo: Index of the first element of the partition
 * @hi: Index of the last element of the partition (the pivot)
 *
 * Return: Final index of the pivot
 */
static int lomuto_partition(int *array, size_t size, int lo, int hi)
{
int pivot, i, j;

pivot = array[hi];
i = lo;
for (j = lo; j < hi; j++)
{
if (array[j] < pivot)
{
if (i != j)
swap_ints(array, size, &array[i], &array[j]);
i++;
}
}
if (array[i] != array[hi])
swap_ints(array, size, &array[i], &array[hi]);
return (i);
}

/**
 * quick_sort_rec - Recursively sorts a sub-array with Quick sort
 * @array: The full array
 * @size: Size of the full array
 * @lo: Index of the first element of the sub-array
 * @hi: Index of the last element of the sub-array
 */
static void quick_sort_rec(int *array, size_t size, int lo, int hi)
{
int p;

if (lo < hi)
{
p = lomuto_partition(array, size, lo, hi);
quick_sort_rec(array, size, lo, p - 1);
quick_sort_rec(array, size, p + 1, hi);
}
}

/**
 * quick_sort - Sorts an array of integers in ascending order
 * using the Quick sort algorithm (Lomuto partition scheme)
 * @array: The array to sort
 * @size: Number of elements in @array
 */
void quick_sort(int *array, size_t size)
{
if (array == NULL || size < 2)
return;
quick_sort_rec(array, size, 0, (int)size - 1);
}
