class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<int, vector<int>, greater<int>> pq;
        for(int i = 0; i < lists.size(); i++){
            ListNode* temp = lists[i];
            while(temp){
                pq.push(temp->val);
                temp = temp->next;
            }
        }
        if(pq.size() == 0) return nullptr;

        ListNode* list = new ListNode();
        ListNode* result = list;
        while(!pq.empty()){
            ListNode* temp = new ListNode(pq.top());
            list->next = temp;
            list = list->next;
            pq.pop();
        }
        return result->next;

    }
};
