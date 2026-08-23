class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        int index = 0, n = nums.size();
        
        while (index < n) {
            int correctIndex = nums[index] - 1;
            if (nums[index] != nums[correctIndex])  swap(nums[index], nums[correctIndex]);
            else    index++;  
        }
        
        vector<int> result;
        for (int i = 0; i < n; i++) if (nums[i] != i + 1)   result.push_back(nums[i]);
        
        return result;
    }
};
