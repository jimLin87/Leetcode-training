/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
int** merge(int** intervals, int intervalsSize, int* intervalsColSize, int* returnSize, int** returnColumnSizes) {
    int *diff = calloc(20010 , sizeof(int));
    int **rtn = malloc(intervalsSize * sizeof(int*));
    int swi = 0 , cnt = 0 , start = 0 , sum = 0;
    for(int i = 0 ; i < intervalsSize ; i++){
        diff[2 * intervals[i][0]]++;
        diff[2 * intervals[i][1] + 1]--;  
    }
    for(int i = 0 ; i < 20002 ; i++){
        sum+=diff[i];
        if(swi == 0 && sum >= 1){
            swi = 1;
            start = i ;
        }
        else if(swi == 1 && sum == 0){
            swi = 0;
            rtn[cnt] = malloc(2 * sizeof(int));
            rtn[cnt][0] = start / 2;
            rtn[cnt++][1] = (i - 1) / 2;
        }
    }
    *returnSize = cnt;
    *returnColumnSizes = malloc(cnt * sizeof(int));
    for(int i = 0 ; i < cnt ; i++){
        (*returnColumnSizes)[i] = 2;
    }
    return rtn;
}