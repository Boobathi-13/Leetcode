/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* arrayChange(int* nums, int n, int** operations, int m, int* operationsColSize, int* returnSize) {
    *returnSize=n;
    int* arr = malloc(1000001*sizeof(int));
    for(int i=0; i<1000001; i++) arr[i] = -1;
    for(int i=0; i<n; i++) arr[nums[i]] = i;
    for(int i=0; i<m; i++){
        int old_val = operations[i][0];
        int new_val = operations[i][1];
        arr[new_val] = arr[old_val];
        arr[old_val] = -1;
        nums[arr[new_val]] = new_val;
    }
    return nums;
}