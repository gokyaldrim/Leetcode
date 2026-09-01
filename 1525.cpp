class Solution {
public:
    int numSplits(string s) {
        int size = s.size();
        vector<int> prefix(size), suffix(size);
        unordered_set<char> temp;

        for(int i = 0; i < size; i++){
            temp.insert(s[i]);
            prefix[i] = temp.size();
        }
        temp.clear();
        for(int i = size - 1; i >= 0; i--){
            temp.insert(s[i]);
            suffix[i] = temp.size();
        }
        int result = 0;
        for(int i = 1; i < size; i++) if(prefix[i - 1] == suffix[i]) result++;
        return result;
    }
};
