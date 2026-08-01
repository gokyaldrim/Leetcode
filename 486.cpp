class Solution {
public:
    bool predictTheWinner(vector<int>& nums) {
        return recursive(nums, 0, 0, 0, nums.size() - 1, 1);
    }

    bool recursive(const vector<int>& nums, int alice, int bob, int first, int last, int turn){
        if(first > last){
            return alice >= bob;
        }
        else{
            // alice
            if(turn % 2 == 1){
                return recursive(nums, alice + nums[first], bob, first + 1, last, turn + 1) || recursive(nums, alice + nums[last], bob, first, last - 1, turn + 1);
            }   
            // bob
            else{
                return recursive(nums, alice, bob + nums[first], first + 1, last, turn + 1) && recursive(nums, alice, bob + nums[last], first, last - 1, turn + 1);
            }

        }
    }
};
