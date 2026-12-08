int findShortestSubArray(int* nums, int n) {
    int freq[50000]={0};
    int first[50000];
    int last[50000];
    for(int i=0; i<50000; i++) first[i] = last[i] = -1;
    for(int i=0; i<n; i++){
        freq[nums[i]]++;
        if(first[nums[i]]==-1) first[nums[i]]=i;
        last[nums[i]]=i;
    }
    int max=INT_MIN;
    for(int i=0; i<50000; i++){
        if(freq[i]>max) max=freq[i];
    }
    int len=INT_MAX;
    for(int i=0; i<n; i++){
        if(freq[nums[i]]==max){
            int t = last[nums[i]]-first[nums[i]]+1;
            if(t<len) len=t;
        }
    }
    return len;
}