class Solution {
public:
    bool sumGame(string num) {
        int left = 0, right = 0, size = num.length();
        int lcount = 0, rcount = 0;

        for(int i = 0; i < size / 2; i++) if(num[i] != '?') left += num[i] - '0'; else lcount++;
        for(int i = size / 2; i < size; i++) if(num[i] != '?') right += num[i] - '0'; else rcount++;

        return ((lcount + rcount) % 2 == 1 ) || (left - right != (rcount - lcount) * 9 / 2);
        
    }
};
