class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k) {
        int size = nums.size();
        vector<int> prefix = nums, suffix = nums;

        for(int i = 1; i < size; i++)       prefix[i] = max(prefix[i], prefix[i - 1]);
        for(int i = size - 2; i >= 0; i--)  suffix[i] = min(suffix[i], suffix[i + 1]);

        for(int i = 0; i < size; i++) if(prefix[i] - suffix[i] <= k) return i;

        return -1;
    }
};
