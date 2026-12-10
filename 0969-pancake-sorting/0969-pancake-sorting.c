/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
void flip(int* arr, int idx){
    int l = 0, r = idx-1;
    while(l<r){
        int temp = arr[l];
        arr[l] = arr[r];
        arr[r] = temp;
        l++;
        r--;
    }
}

int* pancakeSort(int* arr, int n, int* returnSize) {
    int* result = malloc(2*n*sizeof(int));
    int count = 0;
    for(int i=n-1; i>0; i--){
        int maxIdx = 0;
        for(int j=1; j<=i; j++){
            if(arr[j]>arr[maxIdx])
                maxIdx = j;
        }
        if(maxIdx == i) continue;
        if(maxIdx!=0){
            flip(arr, maxIdx+1);
            result[count++] = maxIdx+1;
        }
        flip(arr, i+1);
        result[count++] = i+1;
    }
    *returnSize = count;
    return result;
}