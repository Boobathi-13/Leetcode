int maxSubArray(int* nums, int n) {
    int curr = nums[0];
    int max = nums[0];
    for(int i=1; i<n; i++){
        curr = MAX(nums[i], curr+nums[i]);
        max = MAX(max, curr);
    }
    return max;
}