class Solution {
public:
    string shortestBeautifulSubstring(string s, int k) {
        if(ranges::count(s, '1') < k) return "";
        int left = 0, right = 0;
        string result = s;
        while(left <= s.size() - k){
            if(s[left] == '1'){
                int count = 1;
                right = left + 1;
                while(count != k && right < s.size()){
                    if(s[right] == '1'){
                        count++;
                    }
                    right++;
                }
                if(count == k){
                    string temp = s.substr(left, right - left);
                    if(temp.size() < result.size() || temp.size() == result.size() && temp < result)
                        result = temp;
                }
            }
            left++;
        }
        return result;   
    }
};
