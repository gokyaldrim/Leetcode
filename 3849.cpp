class Solution {
public:
    string maximumXor(string s, string t) {
        vector<int> count(2);
        for(char c : t) count[c - '0']++;

        string result = "";
        for(int i = 0; i < s.size(); i++){
            if(s[i] == '1' && count[0] > 0){
                result += '1';
                count[0]--;
            }
            else if(s[i] == '0' && count[1] > 0){
                result += '1';
                count[1]--;
            }
            else if(s[i] == '1' && count[0] == 0){
                result += '0';
                count[1]--;
            }
            else if(s[i] == '0' && count[1] == 0){
                result += '0';
                count[0]--;
            }
        }
        return result;
    }
};
