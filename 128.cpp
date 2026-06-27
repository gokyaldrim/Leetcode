class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        set<int> st;
        for(int i : nums) st.insert(i);
        int result = 0;
        for(int i : st){
            if(st.contains(i - 1)) continue;
            int temp = 0;
            int num = i;
            while(st.contains(num)){
                temp++;
                num++;
            }
            result = max(result, temp);
        }
        return result;
    }
};
