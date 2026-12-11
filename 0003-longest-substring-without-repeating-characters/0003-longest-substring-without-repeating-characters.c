int lengthOfLongestSubstring(char* s) {
    int lastseen_idx[256];
    for(int i=0; i<256; i++)
        lastseen_idx[i] = -1;
    int left = 0, best = 0, right = 0;
    int n = strlen(s);
    while(right < n){
        unsigned char ch = s[right];
        if(lastseen_idx[ch] >= left)
            left = lastseen_idx[ch] + 1;
        lastseen_idx[ch] = right;

        if((right - left + 1) > best)
            best = right - left + 1;
        
        right++;
    }
    return best;
}