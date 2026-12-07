/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* singleNumber(int* nums, int n, int* returnSize) {
    *returnSize = 2;
    int xor=0;
    if(n==2) return nums;
    int sum = 0;
    for(int i=0; i<n; i++){
        xor ^= nums[i];
    }
    unsigned int mask = (unsigned int)xor & -(unsigned int)(xor);
    int a = 0, b = 0;
    for(int i=0; i<n; i++){
        if((nums[i] & mask) == 0) a ^= nums[i];
        else b ^= nums[i];
    }
    int* res = malloc(2*sizeof(int));
    res[0]=a, res[1]=b;
    return res;
}