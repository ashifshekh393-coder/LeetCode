class Solution {
public:
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode* c = list1;
        ListNode* temp = list1;

        for(int i = 0; i < a-1; i++){
            temp = temp->next;
            c = c->next;
        }

        temp = temp->next;

        for(int i = a; i <= b; i++){
            temp = temp->next;
        }

        ListNode* t = list2;

        while(t->next){
            t = t->next;
        }

        t->next = temp;
        c->next = list2;

        return list1;
    }
};