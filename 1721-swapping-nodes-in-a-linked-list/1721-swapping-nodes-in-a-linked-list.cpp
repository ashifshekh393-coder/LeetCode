class Solution {
public:
    ListNode* swapNodes(ListNode* head, int k) {
        int size = 0;
        ListNode* temp = head;

        while(temp){
            temp = temp->next;
            size++;
        }

        temp = head;

        for(int i = 1; i < k; i++){
            temp = temp->next;
        }

        ListNode* first = temp;

        temp = head;

        for(int i = 1; i < size-k+1; i++){
            temp = temp->next;
        }

        ListNode* second = temp;

        int x = first->val;
        first->val = second->val;
        second->val = x;

        return head;
    }
};