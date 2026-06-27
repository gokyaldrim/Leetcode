class Solution {
public:
    int maximumLength(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        unordered_map<int, int> mp;
        for(int i : nums) {
            mp[i]++;
        }
        int result = 0;
        if(mp.contains(1)) {
            result = mp[1] % 2 == 0 ? mp[1] - 1 : mp[1];
            mp.erase(1); 
        }
        
        for(int i = nums.size() - 1; i >= 0; i--){
            if(!mp.contains(nums[i])) continue;
            int temp = 1;
            int num = nums[i];
            while(mp.contains(num)){
                mp.erase(num);
                double sq = sqrt(num);
                if(check(sq)) break;
                num = floor(sq);
                if(mp[num] >= 2 && num != 1) temp += 2;
                else break;
            }
            result = max(result, temp);
            temp = 0;
        }
        return result;
    }
    bool check(double num) {
        return num != floor(num);
    }
};
