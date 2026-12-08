int findShortestSubArray(int* nums, int n) {
    int* freq = calloc(50000, sizeof(int));
    int* first = malloc(50000*sizeof(int));
    int degree = 0, best = 0;
    for(int i=0; i<n; i++){
        int x = nums[i];
        if(freq[x]++ == 0) first[x]=i;
        int len = i - first[x] + 1;
        if((freq[x] > degree) || (freq[x] == degree && len < best)){
            degree = freq[x];
            best = len;
        }
    }
    return best;
}