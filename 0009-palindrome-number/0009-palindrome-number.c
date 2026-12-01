bool isPalindrome(int x) {
    if(x<0) return false;
    int temp=x;
    long rev=0;
    while(x>0){
        rev *= 10;
        rev += x%10;
        x = x/10;
    }
    if(temp==rev) return true;
    else return false;
}