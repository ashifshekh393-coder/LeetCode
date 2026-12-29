class Solution {
public:
    ListNode* reverse(ListNode* head){
        if(!head || !head->next) return head;
        ListNode* smallhead = reverse(head->next);
        head->next->next = head;
        head->next = NULL;
        return smallhead;
    }
    int pairSum(ListNode* head) {
        ListNode* fast = head;
        ListNode* slow = head;
        while(fast && fast->next){
            slow = slow->next;
            fast = fast->next->next;
        }
        slow = reverse(slow);
        ListNode* temp = slow;
        int mx = 0;
        while(head && temp){
            mx = max(mx,temp->val+ head->val);
            head = head->next;
            temp = temp->next; 

        }
        return mx;
    }
};