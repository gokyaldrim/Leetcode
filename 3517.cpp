class Solution {
public:
    string smallestPalindrome(string s) {
        if(s.size() == 1 || s.size() == 3) return s;
        int size = s.size();
        int middle = size / 2;
 
        if(size % 2 == 1)   middle++; 
    
        sort(s.begin(), s.end() - middle);
    
        for(int i = size - 1; i >= middle; i--){
            s[i] = s[size - i - 1];
        }
        return s;
    }
};
