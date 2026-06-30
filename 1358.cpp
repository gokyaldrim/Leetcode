class Solution {
public:
    int numberOfSubstrings(string s) {
        vector<int> freq(3);
        int left = 0, right = 0,result = 0;
        while(right < s.size()){
            freq[s[right] - 'a']++;
            while(check(freq)){
                result += s.size() - right;
                freq[s[left++] - 'a']--;
            }
            right++;
        }
        return result;
    }
    bool check(vector<int> freq){
        return freq[0] > 0 && freq[1] > 0 && freq[2] > 0;
    }
};
