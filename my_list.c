#include<stdio.h>
#include<string.h>
#include<stdlib.h>

typedef struct Student{
    char name[20];
    int num;
    struct Student* next;
}Student;

Student* createStudent(char* inName,int inNum){
    Student* newNode=(Student*)malloc(sizeof(Student));
    if(newNode==NULL){
        return NULL;
    }
    strcpy(newNode->name,inName);
    newNode->num=inNum;
    newNode->next=NULL;
    return newNode;
}

int main(){
    Student* s1,*s2;
    s1=createStudent("zhang",1001);
    s2=createStudent("li",1002);
    if(s1==NULL){
        printf("空指针\n");
    }
    if(s2==NULL){
        printf("空指针\n");
    }
    s1->next=s2;
    Student* cur=s1;
    while(cur!=NULL){
        printf("姓名%s,学号%d\n",cur->name,cur->num);
        cur=cur->next;
    }
    free(s1);
    free(s2);
    s1=NULL;
    s2=NULL;
    return 0;
}