char* removeDuplicates(char* s) {
    char* stack = malloc(strlen(s)*sizeof(char));
    int top = -1;
    for(int i=0; i<strlen(s); i++){
        if(top>=0 && stack[top]==s[i]){
            top--;
        }
        else{
            stack[++top]=s[i];
        }
    }
    if(top==-1){
        free(stack);
        return "";
    }
    stack[++top]='\0';
    return stack;
}