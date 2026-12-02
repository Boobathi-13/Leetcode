int removeDuplicates(int* nums, int numsSize) {
    int l = 0;
    int r = 1;
    while(r<numsSize){
        if(nums[l]!=nums[r]){
            nums[l+1]=nums[r];
            l++;
        }
        r++;
    }
    return l+1;
}