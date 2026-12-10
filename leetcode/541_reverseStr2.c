char* reverseStr(char* s, int k) {
    int len=strlen(s);
    for(int i=0;i<len;i+=2*k){
        int left=i;
        int right;
        if(i+k-1<len){
            right=i+k-1;
        }else{
            right=len-1;
        }
        while(left<right){
        int temp=s[left];
        s[left]=s[right];
        s[right]=temp;
        left++;
        right--;
        }
    }
    return s;
}