int maxProfit(int* prices, int n) {
    int minPrice=prices[0];
    int max = 0;
    for(int i=0; i<n; i++){
        if(prices[i] < minPrice) minPrice=prices[i];
        else if(prices[i]-minPrice > max) max=prices[i]-minPrice;
    }
    return max;
}