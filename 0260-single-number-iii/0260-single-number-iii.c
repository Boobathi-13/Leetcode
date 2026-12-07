/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* singleNumber(int* nums, int n, int* returnSize) {
    *returnSize = 2;
    int sum1 = 0, sum2 = 0;
    int* nums1 = malloc(n*sizeof(int));
    int* nums2 = malloc(n*sizeof(int));
    int n1=0;
    int n2=0;
    if(n==2) return nums;
    int sum = 0;
    for(int i=0; i<n; i++){
        sum ^= nums[i];
    }
    int mask = sum & (unsigned int)(~sum + 1U);
    for(int i=0; i<n; i++){
        if((nums[i]&mask)==0) nums1[n1++]=nums[i];
        else nums2[n2++]=nums[i];
    }
    for(int i=0; i<n1; i++) sum1 ^= nums1[i];
    for(int i=0; i<n2; i++) sum2 ^= nums2[i];
    nums[0]=sum1;
    nums[1]=sum2;
    return nums;
}