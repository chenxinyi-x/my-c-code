#include<stdio.h>

int main(int argc,char* argv[]){
    if(argc<5){
        printf("参数不够\n");
        return 1;
    }
    else{
        printf("你好，%s!你今年%s岁了。\n",argv[2],argv[4]);
    }
}