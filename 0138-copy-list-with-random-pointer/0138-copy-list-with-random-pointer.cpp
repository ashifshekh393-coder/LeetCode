class Solution {
public:
    Node* copyRandomList(Node* head) {
        // 1) create a deep copy without random pointer
        Node* dummy = new Node(100);
        Node* tempc = dummy;
        Node* temp = head;
        while(temp){
            Node* a  = new Node(temp->val);
            tempc ->next = a;
            tempc = tempc->next;
            temp  = temp->next;
        }
        Node* dup = dummy->next;
        // 2) create alternate connection
        Node* a = head;
        Node* b = dup;
        dummy = new Node(-2);
        Node* tempd  = dummy;
        while(a){
            tempd->next = a;
            a = a->next;
            tempd = tempd->next;
            tempd->next = b;
            b = b->next;
            tempd = tempd->next;
        }
        dummy = dummy->next;
        // 3) assigning random pointer of duplicate
        Node* t1 = dummy;
        while(t1){
            Node* t2 = t1->next;
            if(t1->random) t2->random = t1->random->next;
            t1 = t1 ->next->next;
        }
        // 4) separate linked list
        Node* d1 = new Node(1);
        Node* d2 = new Node(1);
        t1 = d1;
        Node* t2 = d2;
        Node* t = dummy;
        while(t){
            t1->next = t;
            t = t->next;
            t1 = t1->next;
            t2 ->next = t;
            t = t->next;
            t2 = t2->next;

        }
        t1->next = NULL;
        t2->next = NULL;
        d1 = d1->next; //og list with randrom
        d2 = d2->next; // copy with random
        return d2;
    }
};