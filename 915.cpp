class Solution {
public:
    int partitionDisjoint(vector<int>& nums) {
        int size = nums.size();
        vector<int> suffix = nums;

        for(int i = size - 2; i >= 0; i--)
            suffix[i] = min(suffix[i], suffix[i + 1]);

        int temp = -1;
        for(int i = 0; i < size - 1; i++){
            temp = max(temp, nums[i]);
            if(temp <= suffix[i + 1]) return i + 1;
        }
        return -1;    
        
    }
};
