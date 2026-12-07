#include<stdio.h>
#include<string.h>

int main(){
    FILE* src=fopen("source.txt","r");
    FILE* dest=fopen("target.txt","w");

    if(src==NULL||dest==NULL){
        printf("文件打开失败!请检查source.txt是否存在。\n");
        return 1;
    }

    char line[256];
    while(fgets(line,sizeof(line),src)!=NULL){
        printf("【测试】内容是：%s\n",line);
        size_t len=strlen(line);
        if(len>0&&line[len-1]=='\n'){
            line[len-1]='\0';
        }
        fprintf(dest,"[备份]%s\n",line);
    }
        fclose(src);
        fclose(dest);
        printf("备份完成!请查看target.txt\n");
        return 0;
    
}