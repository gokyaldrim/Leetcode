class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        using ll = long long;
        priority_queue<ll, vector<ll>, greater<ll>> minHeap;

        for(int i : nums) minHeap.push(i);
        int result = 0;
        while(minHeap.size() >= 2){
            if(minHeap.top() >= k) break;
            ll x = minHeap.top();
            minHeap.pop();
            ll y = minHeap.top();
            minHeap.pop();
            minHeap.push(min(x, y) * 2 + max(x, y));
            result++;
        }
        return result;
    }
};
