class Solution {
public:
    int maxActiveSectionsAfterTrade(string s) {
        vector<int> temp;
        int result = 0, size = s.size();

        for(char c : s) if(c == '1') result++;

        if(size <= 2){
            return result;
        }

        if(s[0] != '1'){
            s.insert(0, 1 , '1');
        }
        size = s.size();
        if(s[size - 1] != '1'){
            s += '1';
        }
        int current_len = 0;
        for (int i = 0; i < s.length(); i++) {
            current_len++;
            if (i == s.length() - 1 || s[i] != s[i + 1]) {
                temp.push_back(current_len);
                current_len = 0;
            }
        }
        cout << temp.size();
        if(temp.size() < 5) {
            return result;
        }
        int trade = 0;
        for(int i = 0; i < temp.size(); i += 2){
            int t = 0, j;
            for(j = i; j < 5 + i && j < temp.size(); j++){
                if(j % 2 == 1)  t += temp[j];
            }
            trade = max(trade, t);
        }
        
        return result + trade;

    }
};
