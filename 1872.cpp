class Solution {
public:
    int stoneGameVIII(vector<int>& stones) {
        int size = stones.size();
        vector<int> prefix = stones, dp(size);
        for (int i = 1; i < size; i++) prefix[i] += prefix[i - 1];
        dp[size - 1] = prefix[size - 1];
        for(int i = size - 2; i >= 1; i--)
            dp[i] = max(dp[i + 1], prefix[i] - dp[i + 1]);
        return dp[1];
    }
    
    int memoization(const vector<int>& prefix, vector<int>& memo,  int first, int last) {
        if (first == last - 1) return prefix[first];
        if(memo[first]) return memo[first];
        int result = prefix[first] - memoization(prefix, memo,  first + 1, last);
        for (int i = first + 1; i < last; i++)
            if (i == last - 1)
                result = max(result, prefix[i]);
            else
                result = max(result, prefix[i] - memoization(prefix, memo, i + 1, last));
        memo[first] = result;
        return memo[first];
    }
};
