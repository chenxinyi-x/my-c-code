#include<stdio.h>
#include<stdbool.h>

#define MAX 100

int data[MAX];
int top=-1;

bool push(int val){
    if(top==MAX-1){
        printf("栈满了\n");
        return false;
    }
    else{
        data[++top]=val;
        return true;
    }
}

bool pop(int *val){
    if(top==-1){
        printf("栈空了\n");
        return false;
    }else{
        *val=data[top--];
        return true;
    }
}

char charData[MAX];
int charTop=-1;

bool pushChar(char c){
    if(charTop==MAX-1){
        printf("栈满了\n");
        return false;
    }else{
        charData[++top]=c;
        return true;
    }
}

int main(){
    push(1);
    push(2);
    int result;
    if(pop(&result)){
        printf("第一次弹出来的值是%d\n",result);
    }
    if(pop(&result)){
        printf("第二次弹出来的值是%d\n",result);
    }
    pop(&result);

    printf("---测试字符栈---\n");
    pushChar('+');
    pushChar('-');
    printf("成功入栈两个符号\n");
    return 0;
}

