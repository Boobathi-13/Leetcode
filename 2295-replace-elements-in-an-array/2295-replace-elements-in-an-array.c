/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* arrayChange(int* nums, int n, int** operations, int m, int* operationsColSize, int* returnSize) {
    *returnSize=n;
    int* arr = malloc(1000001*sizeof(int));
    for(int i=0; i<1000001; i++) arr[i] = -1;
    for(int i=0; i<n; i++) arr[nums[i]] = i;
    for(int i=0; i<m; i++){
        arr[operations[i][1]] = arr[operations[i][0]];
        arr[operations[i][0]] = -1;
        nums[arr[operations[i][1]]] = operations[i][1];
    }
    return nums;
}