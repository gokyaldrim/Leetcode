class Solution {
public:
    ListNode* doubleIt(ListNode* head) {
        ListNode *tResult = new ListNode();
        stack<int> stk, temp;
        while(head){
            stk.push(head->val);
            head = head->next;
        }
        int size = stk.size();
        bool f = false;
        while(!stk.empty()){
            int current = stk.top();
            stk.pop();
            current *= 2;
            if(f){
                current++;
                f = false;
            }
            if(current >= 10){
                temp.push(current % 10);
                f = true;
            }
            else{
                temp.push(current);
            }
        }
        if(f) temp.push(1);
        ListNode* result = tResult;
        while(!temp.empty()){
            ListNode* t = new ListNode();
            t->val = temp.top();
            tResult->next = t;
            tResult = tResult->next;
            temp.pop();
        }
        return result->next;
    }
};
