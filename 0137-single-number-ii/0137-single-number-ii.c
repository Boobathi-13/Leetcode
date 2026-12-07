int singleNumber(int* nums, int n) {
    int res=0;
    for(int i=0; i<32; i++){
        long sum=0;
        for (int j=0; j<n; j++) {
            sum += ((unsigned int)nums[j]>>i) & 1U;
        }
        int rem=sum%3;
        if(rem)
        res |= (int)(1U<<i);
    }
    return res;
}