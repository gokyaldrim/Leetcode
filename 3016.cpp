class Solution {
public:
    int minimumPushes(string word) {
        int result = 0;
        vector<int> count(26);
        for(const auto c : word) count[c - 'a']++;
        sort(count.begin(), count.end());
        int c = 1;
        for(int i = 25; i >= 0; i--){
            if(count[i] == 0) break;
            if(c <= 8) result += count[i];
            else if(c <= 16) result += count[i] * 2;
            else if(c <= 24) result += count[i] * 3;
            else result += count[i] * 4;
            c++;
        }
        return result;
    }
};
