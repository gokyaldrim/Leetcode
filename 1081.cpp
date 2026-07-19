class Solution {
public:
    string smallestSubsequence(string s) {
        vector<int> count(26, 0), visible(26, 0);
        string result = "";

        for(char c : s) count[c - 'a']++;

        for(char c : s){
            if(visible[c - 'a'] == 0){
                while(!result.empty() && result.back() > c){
                    if(count[result.back() - 'a'] > 0){
                        visible[result.back() - 'a'] = 0;
                        result.pop_back();
                    }
                    else{
                        break;
                    }
                }
                visible[c - 'a'] = 1;
                result.push_back(c);
            }
            count[c - 'a']--;
        }
        return result;
    }
};
