/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */

#include <stdlib.h>
#include <limits.h>

int compare(const void *a, const void *b)
{
    int x = *(const int *)a;
    int y = *(const int *)b;

    return (x > y) - (x < y);
}

int** minimumAbsDifference(int* arr, int arrSize,
                           int* returnSize, int** returnColumnSizes)
{
    qsort(arr, arrSize, sizeof(int), compare);

    int minDiff = INT_MAX;

    // Find minimum absolute difference
    for (int i = 0; i < arrSize - 1; i++)
    {
        int diff = arr[i + 1] - arr[i];

        if (diff < minDiff)
            minDiff = diff;
    }

    // Allocate memory for result
    int **result = malloc(arrSize * sizeof(int *));
    *returnColumnSizes = malloc(arrSize * sizeof(int));

    *returnSize = 0;

    // Collect all pairs with minimum difference
    for (int i = 0; i < arrSize - 1; i++)
    {
        if (arr[i + 1] - arr[i] == minDiff)
        {
            result[*returnSize] = malloc(2 * sizeof(int));

            result[*returnSize][0] = arr[i];
            result[*returnSize][1] = arr[i + 1];

            (*returnColumnSizes)[*returnSize] = 2;

            (*returnSize)++;
        }
    }

    return result;
}
