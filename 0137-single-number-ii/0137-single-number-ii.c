int singleNumber(int* nums, int n) {
    int res=0;
    for(int i=0; i<32; i++){
        long sum=0;
        for (int j=0; j<n; j++) {
            sum += nums[j] & (int)pow(2,i);
        }
        int rem=sum%3;
        if(rem)
        res |= (int)pow(2,i);
    }
    return res;
}