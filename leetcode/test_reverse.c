#include<stdio.h>
#include<string.h>
#include<assert.h>

void reverseString(char* s, int sSize) {
    int left=0;
    int right=sSize-1;
    while(left<=right){
        int temp=s[left];
        s[left]=s[right];
        s[right]=temp;
        left++;
        right--;
    }
}

int main(){
    char str1[]="hello";
    reverseString(str1,strlen(str1));
    assert(strcmp(str1,"olleh")==0);
    char str2[]="a";
    reverseString(str2,strlen(str2));
    assert(strcmp(str2,"a")==0);
    char str3[]="";
    reverseString(str3,strlen(str3));
    assert(strcmp(str3,"")==0);
    printf("双指针反转测试全部通过!\n");
    return 0;
}