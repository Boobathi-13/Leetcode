int countPrimes(int n) {
    if(n==0 || n==1) return 0;
    int count = 0;
    int arr[n+1];
    for(int i=0; i<=n; i++) arr[i] = 1;
    arr[0] = arr[1] = 0;
    for(int i=2; i<=n/i; i++){
        if(arr[i]){
            for(int j=i*i; j<=n; j+=i){
                arr[j]=0;
            }
        }
    }
    for(int i=2; i<n; i++) if(arr[i]) count++;        
    return count;
}