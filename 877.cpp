class Solution {
public:
    bool stoneGame(vector<int>& piles) {
        int size = piles.size();
        vector<vector<int>> dp(size, vector<int>(size, 0));
        return recursive(piles, dp, 0, size - 1) > 0;
    }
    int recursive(const vector<int>& piles, vector<vector<int>>& dp ,int first, int last){
        if(first > last) return 0;
        if(dp[first][last]) return dp[first][last];
        int left = piles[first] - recursive(piles, dp, first + 1, last);
        int right = piles[last] - recursive(piles, dp, first, last - 1);
        return dp[first][last] = max(left, right);
    }
};
