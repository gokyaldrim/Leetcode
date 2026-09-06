class Solution {
public:
    int numDistinct(string s, string t) {
        using ull = unsigned long long;
        int m = s.size(), n = t.size();

        vector<vector<ull>> dp(m + 1, vector<ull>(n + 1, 0));

        for (int i = 0; i <= m; i++)
            dp[i][0] = 1;
        
        for (int i = 1; i <= m; i++) {
            for (int j = 1; j <= n; j++) {
                if (s[i - 1] == t[j - 1])
                    dp[i][j] = dp[i - 1][j - 1] + dp[i - 1][j];
                else 
                    dp[i][j] = dp[i - 1][j];
            }
        }
        return dp[m][n];
    }
    void memoization(vector<vector<int>>& dp, string& s, string& t, int x, int y){
        if(y == t.size()){
            result++;
            dp[x][y] = result;
            return;
        }
        if(x == s.size() || dp[x][y] != -1) return;
        if(s[x] == t[y]){
            memoization(dp, s, t, x + 1, y + 1);
            memoization(dp, s, t, x + 1, y);
        }
        else memoization(dp, s, t, x + 1, y);
    }
    void recursive(string& s, string& t, int indexs, int indext) {
        if (indext == t.size()){
            result++;
            return;
        }
        if (indexs == s.size())
            return;
        if (s[indexs] == t[indext]) {
            recursive(s, t, indexs + 1, indext + 1);
            recursive(s, t, indexs + 1, indext);     
        } 
        else    recursive(s, t, indexs + 1, indext);   
        
    }
    void recursive(string& s , string& t, int indexs, int indext){
        if(indexs >= s.size() || indext >= t.size()) return;
        else if(s[indexs] == t[indext] && indext == t.size() - 1){
            result++;
            recursive(s, t, indexs + 1, indext);
        }
        else if(s[indexs] == t[indext]){
            recursive(s, t, indexs + 1, indext + 1);
            recursive(s, t, indexs + 1, indext);
        }
        else recursive(s, t, indexs + 1, indext);
    }
private:
    int result = 0;
};
