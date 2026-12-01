#include<stdio.h>

int main(int argc,char *argv[]){
    printf("一共收到%d个参数\n",argc);
    for(int i=0;i<argc;i++){
        printf("第%d个参数是%s\n",i,argv[i]);
    }
    return 0;
}