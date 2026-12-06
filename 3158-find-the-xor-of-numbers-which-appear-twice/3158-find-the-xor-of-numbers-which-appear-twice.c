int duplicateNumbersXOR(int* nums, int n) {
    int arr[51] = {0};
    int count = 0;
    int res = 0;
    for(int i=0; i<n; i++){
        arr[nums[i]]++;
        if(arr[nums[i]]==2){
            res ^= nums[i];
        }
    }
    return res;
}