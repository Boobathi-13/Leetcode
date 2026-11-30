int compare(const void *a, const void *b){
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x>y) - (x<y);
}
void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n) {
    int i=m;
    for(int j=0; j<n; j++){
        nums1[i]=nums2[j];
        i++;
    }
    qsort(nums1,nums1Size,sizeof(int),compare);
}