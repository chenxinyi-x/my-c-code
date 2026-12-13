int* intersection(int* nums1, int nums1Size, int* nums2, int nums2Size, int* returnSize) {
    int bash[1001]={0};
    int* result=(int*)malloc(sizeof(int)*1000);
    for(int i=0;i<nums1Size;i++){
        bash[nums1[i]]=1;
    }
    int count=0;
    for(int i=0;i<nums2Size;i++){
        if(bash[nums2[i]]==1){
            bash[nums2[i]]=0;
            result[count++]=nums2[i];
        }
    }
    *returnSize=count;
    return result;
}