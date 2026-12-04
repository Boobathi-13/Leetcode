int removeDuplicates(int* nums, int numsSize) {
    if (numsSize <= 2) {
        return numsSize;
    }

    int slow = 2;
    for(int i=2; i<numsSize; i++){
        if(nums[slow-2]!=nums[i]){
            nums[slow]=nums[i];
            slow++;
        }
    }
    return slow;
}