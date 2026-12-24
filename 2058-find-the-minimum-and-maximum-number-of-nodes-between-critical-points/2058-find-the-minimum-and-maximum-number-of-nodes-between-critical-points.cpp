class Solution {
public:
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        int idx = 1;
        int fdx = -1;
        int sidx = -1;
        ListNode* a = head;
        ListNode* b = head->next;
        ListNode* c = head->next->next;
        if(c==NULL) return {-1,-1};
        while(c){
            if(b->val > a->val && b->val > c->val || b->val< a->val && b->val < c->val ){
                if(fdx==-1) fdx = idx;
                else sidx = idx;
            }
            a = a->next;
            b= b->next;
            c = c->next;
            idx++;
        }
        if(sidx == -1) return {-1,-1};
        int maxd =  sidx - fdx;
        int mind = INT_MAX;
        fdx = -1;
        sidx = -1;
        idx = 1;
        a = head;
        b = head->next;
        c = head->next->next;
        while(c){
            if(b->val > a->val && b->val > c->val || b->val< a->val && b->val < c->val ){
                fdx = sidx;
                sidx = idx;
                if(fdx!=-1){int d = sidx - fdx;
                mind = min(mind,d);}
            }
            a = a->next;
            b= b->next;
            c = c->next;
            idx++;
        }
        return {mind,maxd};
    }
};