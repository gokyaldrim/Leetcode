class Solution {
public:
    bool stoneGameIX(vector<int>& stones) {
        vector<int> freq(3);
        for(int& i : stones){
            i = i % 3;
            freq[i]++;
        }
        if(freq[0] % 2 == 0)    return freq[1] >= 1 && freq[2] >= 1;
        return freq[1] - freq[2] > 2 || freq[2] - freq[1] > 2;
        
    }
};
