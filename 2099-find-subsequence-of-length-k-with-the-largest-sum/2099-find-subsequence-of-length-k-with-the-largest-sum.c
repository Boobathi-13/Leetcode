// A simple structure to store the value and its original index
typedef struct {
    int val;
    int idx;
} Element;

// Comparator to sort elements by value descending
int compareByValueDesc(const void* a, const void* b) {
    int valA = ((Element*)a)->val;
    int valB = ((Element*)b)->val;
    if (valA < valB) return 1;
    if (valA > valB) return -1;
    return 0;
}

// Comparator to sort elements by index ascending
int compareByIndexAsc(const void* a, const void* b) {
    int idxA = ((Element*)a)->idx;
    int idxB = ((Element*)b)->idx;
    if (idxA < idxB) return -1;
    if (idxA > idxB) return 1;
    return 0;
}

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* maxSubsequence(int* nums, int numsSize, int k, int* returnSize) {
    *returnSize = k;
    int* result = (int*)malloc(k * sizeof(int));
    if (k == 0) return result;

    // Allocate an array of structural pairs in a single batch block
    Element* elements = (Element*)malloc(numsSize * sizeof(Element));
    for (int i = 0; i < numsSize; i++) {
        elements[i].val = nums[i];
        elements[i].idx = i;
    }

    // 1. Sort the entire array by value descending to grab the largest values
    qsort(elements, numsSize, sizeof(Element), compareByValueDesc);

    // 2. Take the top k elements and sort them by their original index to preserve subsequence order
    qsort(elements, k, sizeof(Element), compareByIndexAsc);

    // 3. Extract the final values into the result array
    for (int i = 0; i < k; i++) {
        result[i] = elements[i].val;
    }

    // Single-pass clean memory free
    free(elements);

    return result;
}