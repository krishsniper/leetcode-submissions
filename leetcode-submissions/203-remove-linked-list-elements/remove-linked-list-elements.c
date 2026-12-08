/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* removeElements(struct ListNode* head, int val) {
    struct ListNode current;
    current.next = head;
    struct ListNode* curr = &current;
    while(curr->next!= NULL){
        
        if(curr->next->val == val){
            struct ListNode* temp = curr->next;
            curr->next = curr->next->next;
            free(temp);
        }else{
            curr = curr->next;
        }
    
    }
    return current.next;
}