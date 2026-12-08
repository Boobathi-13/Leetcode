long long countSubarrays(int* nums, int n, long long k) {
    long long count = 0, sum = 0;
    int l = 0;
    for(int r=0; r<n; r++){
        sum += nums[r];
        while(sum*(r-l+1)>=k){
            sum -= nums[l];
            l++;
        }
        count += r-l+1;
    }
    return count;
}