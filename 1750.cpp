class Solution {
public:
    int minimumLength(string s) {
        int left = 0, right = s.size() - 1;
        char current = 'a';
        while(left < right){
            if(s[left] != s[right]) break;
            else{
                current = s[left];
                while(s[left] == current && left <= right) left++;
                while(s[right] == current && left <= right) right--;
            } 
        }
        return (right - left) + 1;
    }
};
