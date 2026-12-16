#include<stdio.h>
#include<stdbool.h>
#define MAX_SIZE 100

int Stack[MAX_SIZE];
int top=-1;

void push(int val){
    Stack[++top]=val;
}

int pop(){
    if(top==-1){
        return 0;
    }
    return Stack[top--];
}

bool isEmpty(){
    if(top==-1){
        return true;
    }
    return false;
}

int main(){
    push(10);
    push(20);
    push(30);
    int a=pop();
    int b=pop();
    int c=pop();
    printf("%d %d %d\n",a,b,c);
    if(isEmpty()){
        printf("栈空了!\n");
    }
    return 0;
}
