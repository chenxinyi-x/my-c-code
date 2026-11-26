#include<stdio.h>
#include<stdbool.h>
#include<string.h>

#define MAX 100

int numData[MAX];
int numTop=-1;
int opData[MAX];
int opTop=-1;

void pushNum(int n){
    if(numTop==MAX-1){
        printf("栈满了\n");
    }else{
        numData[++numTop]=n;
    }
}

int popNum(){return numData[numTop--];}

void pushOp(char op){opData[++opTop]=op;}

char popOp(){return opData[opTop--];}

void applyOperation(){
    int right=popNum();
    int left=popNum();
    char op=popOp();
    int result=0;
    switch(op){
        case'+':result=left+right;break;
        case'-':result=left-right;break;
        case'*':result=left*right;break;
        case'/':result=left/right;break;
    }
    printf("执行计算：%d %c %d=%d\n",left,op,right,result);
    pushNum(result);
}

int getPriority(char op){
    if(op=='+'||op=='-')return 1;
    if(op=='*'||op=='/')return 2;
    return 0;
}

int calculate(char* s){
    int len=strlen(s);

    for(int i=0;i<len;i++){
        char c=s[i];

        if(c>='0'&&c<='9'){
            pushNum(c-'0');
            printf("压入数字%d\n",c-'0');
        }
        else{
            while(opTop!=-1&&getPriority(opData[opTop])>=getPriority(c)){
                applyOperation();
            }
            pushOp(c);
        }
    }
    while(opTop!=-1){
        applyOperation();
    }
    return popNum();
}

int main(){
    char expr[]="3+5*2";
    printf("计算结果：%d\n",calculate(expr));
    return 0;
}