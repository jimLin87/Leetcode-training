/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
int cmp(const void *a , const void *b){
    int va = *(int*)a , vb = *(int*)b;
    return (va > vb) - (va < vb);
}
int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    int cap = numsSize > 0 ? numsSize : 1;
    int **return_list = malloc(numsSize * sizeof(int*));
    int cur = 0;
    qsort(nums , numsSize , sizeof(int) , cmp);
    for(int i = 0 ; i < numsSize - 2 ; i++){
        if(i != 0 && nums[i] == nums[i - 1])continue;
        int j  = i + 1 , k = numsSize - 1;
        while(j < k){
            int total = nums[i] + nums[j] + nums[k];
            if(total < 0)j++;
            else if(total > 0)k--;
            else{
                if(cur >= cap){
                    cap *= 2;
                    return_list = realloc(return_list , cap * sizeof(int*));
                }
                return_list[cur] = malloc(3 * sizeof(int));
                return_list[cur][0] = nums[i];
                return_list[cur][1] = nums[j];
                return_list[cur][2] = nums[k];
                cur++;
                j++;
                k--;
                while(j < k && nums[j] == nums[j - 1])j++;
                while(j < k && nums[k] == nums[k + 1])k--;
            }
        }
    }
    *returnSize = cur;
    *returnColumnSizes = malloc(sizeof(int) * cur);
    for (int i = 0; i < cur; i++) {
        (*returnColumnSizes)[i] = 3;
    }
    return return_list;
}