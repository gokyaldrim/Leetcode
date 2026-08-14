class Solution {
public:
    bool isPossibleDivide(vector<int>& nums, int k) {
        int n = nums.size();
        if(n % k != 0) return false;
        sort(nums.begin(), nums.end());

        unordered_map<int,int> mp;
        for(auto num : nums) mp[num]++;

        int sets = 0;
        for(int i = 0; i < n ; i++){
            if(!mp[nums[i]]) continue;
            int temp = nums[i];
            int set = 0;
            while(mp[temp] && set != k){
                mp[temp]--;
                temp = temp + 1;
                set++;
            }
            //cout << set << " ";
            if(set == k) sets++;
        }
        return sets == n / k;

    }
};
