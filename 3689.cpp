class Solution {
public:
    long long maxTotalValue(vector<int>& nums, int k) {
        using ll = long long;
        int size = nums.size();
        int minE = INT_MAX, maxE = INT_MIN;
        for(int i : nums){
            minE = min(minE, i);
            maxE = max(maxE, i);
        }
        return (ll)k * (maxE - minE);
    }
};
