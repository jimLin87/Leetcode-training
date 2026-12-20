題目連結：https://leetcode.com/problems/3sum-closest/
解法：
先sort nums陣列
固定i，另j = i + 1 , k = numsSize - 1，也就是j , k是i右邊範圍的左右two pointer
若三個pointer的值 > target 則j往右，若 < target 則k--，若相等則回傳，每輪檢查三個pointer的值和當前最接近target的值誰更接近。