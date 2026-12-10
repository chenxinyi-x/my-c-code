#include<stdio.h>
#include<string.h>
#include<assert.h>

int countChar(char* s,char c){
    int count=0;
    for(int i=0;s[i]!='\0';i++){
        if(s[i]==c){
            count++;
        }
    }
    return count;
}

int main(){
    assert(countChar("hello world",'l')==3);
    assert(countChar("hello world",'z')==0);
    assert(countChar("",'a')==0);
    printf("字符串测试用例全部通过!\n");
    return 0;
}