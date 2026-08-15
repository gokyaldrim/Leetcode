class Solution {
public:
    int longestSubsequence(vector<int>& nums) {
        int temp = 0;
        bool check = true;
        for(int i : nums) {
            temp ^= i;
            if(i > 0) check = false;
        }
        if(temp > 0) return nums.size();
        else return check ? 0 : nums.size() - 1;

    }
};
