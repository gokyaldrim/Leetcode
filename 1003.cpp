class Solution {
public:
    bool isValid(string s) {
        string result = "";
        for(char c : s){
            result += c;
            if(result.size() >= 3 && result.substr(result.size() - 3) == "abc"){
                result.erase(result.size() - 3);
            }
        }
        return result == "";
    }
};
