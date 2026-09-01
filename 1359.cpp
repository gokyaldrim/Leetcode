class Solution {
public:
    int countOrders(int n) {
        using ll = long long;
        int mod = 1e9 + 7;
        vector<long long> dp(n + 1);
        dp[1] = 1;
        for(int i = 2; i <= n; i++){
            dp[i] = dp[i - 1] * (i * 2 - 1) * i % mod;
        }
        return dp[n];
    }
};
