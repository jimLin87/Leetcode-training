/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
int numComponents(struct ListNode* head, int* nums, int numsSize) {
    int *hash_set = calloc(10005 , sizeof(int));
    int cnt = 0;
    for(int i = 0 ; i < numsSize ; i++){
        hash_set[nums[i]] = 1;
    }
    while(head != NULL){
        if(hash_set[head->val] == 1 && (head->next == NULL || hash_set[head->next->val] == 0))cnt++;
        head = head->next;
    }
    return cnt;
}