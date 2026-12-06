int duplicateNumbersXOR(int* nums, int n) {
    int arr[51] = {0};
    int count = 0;
    int res = 0;
    for(int i=0; i<n; i++) arr[nums[i]]++;
    for(int j=1; j<51; j++) if(arr[j]==2) count++;
    if(count==0) return 0;
    for(int k=1; k<51; k++){
        if(arr[k]==2){
            res ^= k;
        }
    }
    return res;
}