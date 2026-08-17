class Solution {
public:
    int stoneGameV(vector<int>& stoneValue) {
        int size = stoneValue.size();
        vector<int> prefix(size + 1, 0);
        for(int i = 1; i <= size; i++) prefix[i] = prefix[i - 1] + stoneValue[i - 1];

        vector<vector<int>> dp(size, vector<int>(size, 0));

        return memoization(prefix, dp, 0, size - 1);


    }
    int memoization(const vector<int>& prefix, vector<vector<int>>& dp, int first, int last){
        if(first >= last) return 0;
        if(dp[first][last]) return dp[first][last];
        int current = 0;
        for(int i = first; i < last; i++){
            int left = prefix[i + 1] - prefix[first];
            int right = prefix[last + 1] - prefix[i + 1];

            if(left > right) current = right + memoization(prefix, dp, i + 1, last);
            if(right > left) current = left + memoization(prefix, dp, first, i);

            if(right == left){
                int t1 = right + memoization(prefix, dp, i + 1, last);
                int t2 = left + memoization(prefix, dp, first, i);
                current = max(t1, t2);
            }

            dp[first][last] = max(dp[first][last], current);
        }
        return dp[first][last];
    }
};
