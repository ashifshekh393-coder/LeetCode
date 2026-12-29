class Solution {
public:
    ListNode* reverse(ListNode* head){
        if(!head || !head->next) return head;
        ListNode* smallhead = reverse(head->next);
        head->next->next = head;
        head->next = NULL;
        return smallhead;
    }
    int getDecimalValue(ListNode* head) {
        head = reverse(head);
        int deci = 1;
        int sum = 0;
        while(head){
            sum += deci*(head->val);
            head = head->next;
            deci*=2; 
        }
        return sum;
    }
};