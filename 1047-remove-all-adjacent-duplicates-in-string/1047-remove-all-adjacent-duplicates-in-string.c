char* removeDuplicates(char* s) {
    int len = strlen(s);
    int top = -1;
    for(int i=0; i<len; i++){
        if(top>=0 && s[top]==s[i]){
            top--;
        }
        else{
            s[++top]=s[i];
        }
    }
    s[++top]='\0';
    return s;
}