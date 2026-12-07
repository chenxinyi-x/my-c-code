
#include<stdio.h>
#include<string.h>
int main(){
    FILE* file=fopen("input.txt","r");
if(file==NULL){
    printf("打不开文件!\n");
    return 1;
}
char line[256];
while(fgets(line,sizeof(line),file)!=NULL){
    int len=strlen(line);
    if(len>0&&line[len-1]=='\n'){
        line[len-1]='\0';
    }
    printf("算式:%s\n",line);
}
fclose(file);
return 0;
}
 