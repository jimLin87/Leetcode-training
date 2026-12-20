int cmp(const void *a , const void *b){
    int va = *(int*)a , vb = *(int*)b;
    return (va > vb) - (va < vb);
}
int threeSumClosest(int* nums, int numsSize, int target) {
    qsort(nums , numsSize , sizeof(int) , cmp);
    int mi = nums[0] + nums[1] + nums[2];
    for(int i = 0 ; i < numsSize - 2 ; i++){
        if(i != 0 && nums[i] == nums[i - 1])continue;
        int j  = i + 1 , k = numsSize - 1;
        while(j < k){
            int total = nums[i] + nums[j] + nums[k];
            if(total < target)j++;
            else if(total > target)k--;
            else{
                return total;
            }
            if(abs(total - target) < abs(mi - target)){
                mi = total;
            }
        }
    }
    return mi;
}