class Solution {
public:
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        vector<int> result(2, INT_MAX);

        vector<int> list, temp;

        while(head){
            temp.push_back(head->val);
            head = head->next;
        }
        for(int i = 1; i < temp.size() - 1; i++){
            if(temp[i - 1] < temp[i] && temp[i] > temp[i + 1]) list.push_back(i);
            if(temp[i - 1] > temp[i] && temp[i] < temp[i + 1]) list.push_back(i);
        }
        if(list.size() < 2) return {-1, -1};

        for(int i = 1; i < list.size(); i++)    result[0] = min(result[0], list[i] - list[i - 1]);
        
        result[1] = list[list.size() - 1] - list[0];

        return result;
    }
};
