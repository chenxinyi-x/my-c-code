#include<stdio.h>
#include<stdbool.h>
#define MAX_SIZE 100
 
int Queue[MAX_SIZE];
int front=0;
int rear=0;
 
bool enqueue(int val){
    if(rear==MAX_SIZE){
        printf("满了!\n");
        return false;
    }
    else{
        Queue[rear]=val;
        rear++;
        return true;
    }
}

int dequeue(){
    if(front==rear){
        return -1;
    }else{
        int q=Queue[front];
        front++;
        return q;
    }
}

bool isEmpty(){
    if(front==rear){
        return true;
    }else{
        return false;
    }
}

int main(){
    enqueue(1);
    enqueue(2);
    enqueue(3);
    printf("%d\n",dequeue());
    printf("%d\n",dequeue());
    enqueue(4);
    printf("%d\n",dequeue());
    printf("%d\n",dequeue());
    if(isEmpty()){
        printf("队列空了!\n");
    }
    return 0;
}