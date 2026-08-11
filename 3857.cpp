class Solution {
public:
    int minCost(int n) {
        vector<int> dp(n + 1);
        return memoization(dp, n);
        /*
        if(n == 1) return 0;
        int result = INT_MAX;
        for(int i = 1; i < sqrt(n); i++){
            int calculation = i * (n - i) + minCost(i) + minCost(n - i);
            result = min(result, calculation);
        }
        return result;
        */
    }
    int memoization(vector<int>& dp, int n){
        if(n == 1) return 0;
        if(dp[n]) return dp[n];
        int result = INT_MAX;
        for(int i = 1; i < sqrt(n); i++){
            int calculation = i * (n - i) + memoization(dp,i) + memoization(dp,n - i);
            result = min(result, calculation);
        }
        return dp[n] = result;
    }
};
