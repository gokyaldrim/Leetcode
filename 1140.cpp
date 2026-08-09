class Solution {
public:
    int stoneGameII(vector<int>& piles) {
        int size = piles.size();
        vector<vector<int>> dp(size, vector<int>(size));
        vector<int> suffix = piles;
        for (int i = size - 2; i >= 0; --i)
            suffix[i] += suffix[i + 1];
        return memoization(suffix, dp, 0, 1);
    }
    int memoization(const vector<int>& suffix,vector<vector<int>>& dp, int index,int M){
        if(index + 2 * M >= suffix.size()) return suffix[index];
        if(dp[index][M]) return dp[index][M];
        int result = 0;
        for(int i = 1; i <= 2 * M; i++)
            result = max(result, suffix[index] - memoization(suffix, dp, i + index, max(i, M)));
        return dp[index][M] = result;
           
    }
};
