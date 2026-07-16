  class Solution {
  public:
      long long gcdSum(vector<int>& nums) {
          int size = nums.size(), maximum = nums[0];
          vector<int> prefix(size, 0);
          prefix[0] = maximum;

          for(int i = 1; i < size; i++){
              maximum = max(nums[i], maximum);
              prefix[i] = gcd(maximum, nums[i]);
          }


          sort(prefix.begin(), prefix.end());

          for(auto i : prefix) cout << i << " ";
          int left = 0, right = size - 1;
          
          long long result = 0;
          while(left <= right){
              result += gcd(prefix[left++], prefix[right--]);
          }
          return size % 2 == 0 ? result : result - prefix[(size - 1)/2];
      }
};
