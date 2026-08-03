class Solution {
public:
    string stoneGameIII(vector<int>& stoneValue) {
        int n = stoneValue.size();
        vector<int> dp(n, -1e9);
        
        int result = memoization(stoneValue, dp, 0);
        
        if (result > 0) return "Alice";
        if (result < 0) return "Bob";
        return "Tie";
    }
private:
    int memoization(const vector<int>& list, vector<int>& dp, int index) {
        if (index >= list.size()) return 0;
        if (dp[index] != -1e9) return dp[index];

        int currentTake = 0;

        for (int k = 0; k < 3 && index + k < list.size(); k++) {
            currentTake += list[index + k]; 
            dp[index] = max(dp[index], currentTake - memoization(list, dp, index + k + 1));
        }
        
        return dp[index];
    }
};
