題目連結:https://leetcode.com/problems/linked-list-components
解法:
    nums和head的值都是unique，故直接建hash_set，並將nums的值設成1
    接下來遍歷head只要遇到一串在nums裡並且連結不再nums裡的值或是NULL(結尾)，代表找到1個connected component，用變數cnt紀錄。
    實際判斷結尾即可:
    if(hash_set[head->val] == 1 && (head->next == NULL || hash_set[head->next->val] == 0))cnt++;
    便利結束後回傳cnt
    