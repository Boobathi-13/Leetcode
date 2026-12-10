/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* temp;

int cmp(const void *a, const void *b){
    int i = *(const int *)a;
    int j = *(const int *)b;
    if (temp[i]<temp[j]) return -1;
    if (temp[i]>temp[j]) return 1;
    return 0;
}

int cmpIndex(const void *a, const void *b)
{
    return (*(int *)a - *(int *)b);
}

int* maxSubsequence(int* nums, int n, int k, int* returnSize) {
    *returnSize = k;
    temp = nums;
    int idx[n];
    for(int i=0; i<n; i++) idx[i] = i;
    qsort(idx, n, sizeof(int), cmp);
    qsort(idx + (n-k), k, sizeof(int), cmpIndex);

    int* ans = malloc(k*sizeof(int));
    int j=0;
    for(int i=n-k; i<n; i++){
        ans[j++] = nums[idx[i]];
    }
    return ans;
}