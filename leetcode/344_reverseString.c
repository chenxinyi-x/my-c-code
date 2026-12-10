#include<stdio.h>
#include<string.h>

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
    char str[]="hello";
    int len=strlen(str);
    printf("反转前：%s\n",str);
    reverseString(str,len);
    printf("反转后：%s\n",str);
    return 0;
}