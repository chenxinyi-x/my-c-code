int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int* result=(int*)malloc(sizeof(int)*2);
    for(int i=0;i<numsSize;i++){
        int b=target-nums[i];
        for(int j=i+1;j<numsSize;j++){
            if(b==nums[j]){
                
                result[0]=i;
                result[1]=j;
                *returnSize=2;
                return result;
            }
        }
    }
    *returnSize=0;
    return NULL;
}