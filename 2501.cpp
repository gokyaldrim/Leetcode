class Solution {
public:
    int longestSquareStreak(vector<int>& nums) {
        vector<bool> seen(100001,false);
        
        for(int num : nums) seen[num] = true;

        int result = -1, temp = 1;
        for(int i = 0; i < nums.size(); i++){
            long long current = nums[i];
            int temp = 0;
            while(current <= 100000 && seen[current]){
                temp++;
                current = current * current;
            }
            if(temp > 1)
                result = max(temp, result);
        }
        return result;
    }
};
