class Solution {
public:
    ListNode* addTwoNumbers(ListNode* head1, ListNode* head2) {
        int sum = 0;
        int carry = 0;
        ListNode* a = head1;
        ListNode* b = head2;
        ListNode* c = new ListNode(0);
        ListNode* temp = c;
        while(a || b){
            sum = 0;
            if(a){
                sum += a->val;
                a = a->next;
            }
            if(b){
                sum += b->val;
                b= b->next;
            }
            sum +=carry;
            carry = sum/10;
            temp->next = new ListNode(sum%10);
            temp = temp->next;
        }
        if(carry) temp->next = new ListNode(carry);
        return c->next;
    }
};