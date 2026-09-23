class Solution {
private: 
    bool exact = false;
    int result = INT_MAX;
public:
    int minOperations(vector<int>& nums, int x) {
        int sum = accumulate(nums.begin(), nums.end(), 0);
        int target = sum - x;

        if (target == 0) return nums.size();
        if (target < 0) return -1;

        int max_len = -1;
        int current = 0;
        int left = 0;

        for (int right = 0; right < nums.size(); ++right) {
            current += nums[right];

            while (current > target && left <= right) {
                current -= nums[left];
                left++;
            }

            if (current == target)  max_len = max(max_len, right - left + 1);
        }

        return (max_len == -1) ? -1 : static_cast<int>(nums.size()) - max_len;
    }
    void recursive(vector<int>& nums, int first, int second, int x, int temp){
        if(x == 0) {
            exact = true;
            result = min(result, temp);
            return;
        }
        if(x < 0 || first > second) return;
        recursive(nums, first + 1, second, x - nums[first], temp + 1);
        recursive(nums, first, second - 1, x - nums[second], temp + 1);
    }
};
