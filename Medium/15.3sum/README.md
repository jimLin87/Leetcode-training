題目連結：https://leetcode.com/problems/3sum/
解法：
先sort nums陣列
固定i，另j = i + 1 , k = numsSize - 1，也就是j , k是i右邊範圍的左右two pointer
若三個pointer的值 > 0 則j往右，若< 0 則k--，若相等則加入，並且用while跳掉重複值。