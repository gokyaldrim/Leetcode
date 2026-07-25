class Solution {
public:
    int maxWidthRamp(vector<int>& nums) {
        vector<int> st;
        int result = 0;
        for(int i = 0; i < nums.size(); i++){
            if(st.empty()) st.push_back(i);
            else{
                if(nums[st.back()] > nums[i]){
                    st.push_back(i);
                    continue;
                }
                int size = st.size();
                for(int j = size - 1; j >= 0; j--){
                    if(nums[st[j]] <= nums[i]){
                        result = max(result, i - st[j]);
                    }
                    else break;
                }
            }
        }
        return result;
    }
};
