char* longestCommonPrefix(char** str, int n) {
    char* prefix = str[0];
    for(int i=1; i<n; i++){
        while(strstr(str[i], prefix) != str[i]){
            prefix[strlen(prefix) - 1] = '\0';
            if(*prefix == NULL) return "";
        }
    }
    return prefix;
}