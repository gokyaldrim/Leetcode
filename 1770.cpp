class Solution {
public:
    int maximumScore(vector<int>& nums, vector<int>& multipliers) {
        int n = nums.size();
        int m = multipliers.size();
        
        vector<vector<int>> dp(m + 1, vector<int>(m + 1, 0));
        int maxScore = INT_MIN;
        
        for (int k = 1; k <= m; k++) {
            for (int i = 0; i <= k; i++) {
                int j = k - i;
                int pickLeft = INT_MIN;
                if (i > 0) pickLeft = dp[i - 1][j] + nums[i - 1] * multipliers[k - 1];
                
                int pickRight = INT_MIN;
                if (j > 0)  pickRight = dp[i][j - 1] + nums[n - j] * multipliers[k - 1];
                
                dp[i][j] = max(pickLeft, pickRight);
                
                if (k == m) maxScore = max(maxScore, dp[i][j]);
            }
        }
        return maxScore;        
    }
    int memoization(vector<vector<int>>& dp, const vector<int>& nums,const vector<int>& multipliers, int first, int last, int turn){
        if(turn == multipliers.size()) return 0;
        if(first >= last) return nums[first] * multipliers[turn];
        if(dp[first][last]) return dp[first][last];
    
        int left = nums[first] * multipliers[turn] + memoization(dp,nums, multipliers, first + 1, last, turn + 1);
        int right = nums[last] * multipliers[turn] + memoization(dp, nums, multipliers, first, last - 1, turn + 1);

        return dp[first][last] = max(left, right);
    }
};
