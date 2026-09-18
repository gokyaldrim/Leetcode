class Solution {
public:
    int minSteps(string s, string t) {
        vector<int> sc(26), tc(26);
        for(char c : s) sc[c - 'a']++;
        for(char c : t) tc[c - 'a']++;

        int result = 0;

        for(int i = 0; i < 26; i++){
            result += abs(sc[i] - tc[i]);
        }
        return result;
    }
};
