class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* prev = NULL;
        ListNode* curr = head;
        if(head==NULL) return NULL;
        if(head->next==NULL) return NULL;
        while(fast!=NULL && fast->next!=NULL){
            slow = slow->next;
            fast = fast->next->next;
        }
        while(curr && curr!=slow){
            prev = curr;
            curr = curr->next;
        }
        prev->next = curr->next;
        return head;

    }
};