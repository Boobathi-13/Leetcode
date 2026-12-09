int cmp(const char* a, const char* b){
    size_t la = strlen(a), lb = strlen(b);
    if(la != lb) return (la<lb) ? -1 : 1;
    return strcmp(a, b);
}
void siftDown(char** heap, int k, int j) {
    while (1) {
        int smallest = j;
        int left = 2*j + 1, right = 2*j + 2;
        if (left < k && cmp(heap[left], heap[smallest]) < 0) smallest = left;
        if (right < k && cmp(heap[right], heap[smallest]) < 0) smallest = right;
        if (smallest == j) break;
        char* t = heap[j]; heap[j] = heap[smallest]; heap[smallest] = t;
        j = smallest;
    }
}

char* kthLargestNumber(char** nums, int n, int k) {
    char** heap = malloc(k*sizeof(char*));
    for(int i=0; i<k; i++) heap[i]=nums[i];
    for(int i=k/2-1; i>=0; i--) siftDown(heap, k, i);
    for(int i=k; i<n; i++){
        if(cmp(nums[i], heap[0]) > 0){
            heap[0]=nums[i];
            siftDown(heap, k, 0);
        }
    }
    char* ans = heap[0];
    free(heap);
    return ans;
}