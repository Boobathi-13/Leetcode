bool canJump(int* nums, int n) {
    int reach = 0;
    for(int i=0; i<n; i++){
        if(i > reach) 
            return false;
        
        int jump = i + nums[i];
        
        if(jump > reach) 
            reach = jump;

        if(reach >= n-1)
            return true;
    }
    return false;
}