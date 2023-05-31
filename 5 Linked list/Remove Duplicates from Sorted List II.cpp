class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        if(head == NULL) return head;
        if(head->next == NULL) return head;
        
        int val = head->val;
        if(head->next->val != val) {
            head->next = deleteDuplicates(head->next);
            return head;
        }
        else {
            while(head && head->val == val) head = head->next;
            return deleteDuplicates(head);
        }
    }
};