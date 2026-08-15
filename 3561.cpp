class Solution {
public:
    string resultingString(string s) {
        string result = "";
        for(int i = 0; i < s.size(); i++){
            if(result.empty()) result += s[i];
            else{
                int temp = abs(result.back() - s[i]);
                if(temp == 1 || temp == 25) result.pop_back();
                else result += s[i];
            }
        }
        return result;
    }
};
