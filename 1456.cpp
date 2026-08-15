class Solution {
public:
    int maxVowels(string s, int k) {
        int size = s.size();
        vector<int> prefix(size + 1);
        for(int i = 0; i < size; i++){
            if(s[i] == 'a' || s[i] == 'e' || s[i] == 'o' || s[i] == 'i' || s[i] == 'u')
                prefix[i + 1] = 1 + prefix[i];
            else prefix[i + 1] = prefix[i];
        }
        if(s.size() == 1) return prefix[1];
        int result = 0;
        for(int i = 0; i <= s.size() - k; i++)
            result = max(result, prefix[i + k] - prefix[i]);
        
        return result;
    }
};
