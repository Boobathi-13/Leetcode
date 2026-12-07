char* removeDuplicates(char* s, int k) {
    int len = strlen(s);
    int* val = calloc(len, sizeof(int));
    char* res = malloc((len+1)*sizeof(char));
    int top = -1;
    for(int i=0; i<len; i++){
        if(top>=0 && s[top]==s[i]){
            val[top]++;
            if(val[top]==k){
                top--;
            }
        }
        else{
            s[++top]=s[i];
            val[top]=1;
        }
    }
    int count=0;
    for(int i=0; i<=top; i++){
        for(int j=0; j<val[i]; j++){
            res[count++]=s[i];
        }
    }
    free(val);
    res[count]='\0';
    return res;
}