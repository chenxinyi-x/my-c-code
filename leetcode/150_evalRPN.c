#include<stdlib.h>
#include<string.h>
int evalRPN(char** tokens, int tokensSize) {
    int stack[10000];
    int top=-1;

    for(int i=0;i<tokensSize;i++){
        char* str=tokens[i];

        if(strlen(str)==1&&(str[0]=='+'||str[0]=='-'||str[0]=='*'||str[0]=='/')){
            int right=stack[top--];
            int left=stack[top--];

            if(str[0]=='+'){
                int result=left+right;
                stack[++top]=result;
            }else if(str[0]=='-'){
                int result=left-right;
                stack[++top]=result;
            }else if(str[0]=='*'){
                int result=left*right;
                stack[++top]=result;
            }else if(str[0]=='/'){
                int result=left/right;
                stack[++top]=result;
            }
        }else{
            int val=atoi(str);
            stack[++top]=val;
        }
    }
    return stack[top];
}