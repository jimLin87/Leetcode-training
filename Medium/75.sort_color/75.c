void swap(int *a , int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
void shift_down(int *nums , int p , int size){
    while(1){
        int l = p * 2 + 1 , r = p * 2 + 2 , ma = p;
        if(l < size && nums[l] > nums[ma])ma = l;
        if(r < size && nums[r] > nums[ma])ma = r;
        if(ma == p)break;
        swap(&nums[ma] , &nums[p]);
        p = ma;
    }
}
void sortColors(int* nums, int numsSize) {
    for(int i = numsSize / 2 - 1 ; i >=0  ; i--){
       shift_down(nums , i , numsSize);
    }
    for(int end = numsSize - 1 ; end > 0 ; end--){
        swap(&nums[0] , &nums[end]);
        shift_down(nums , 0 , end);
    }
}