class Solution {
public:
    int minSetSize(vector<int>& arr) {
        unordered_map<int, int> freq;
        int size = arr.size();
        vector<int> sorted;

        for(int i : arr) freq[i]++;
        for(const auto [first, second] : freq) sorted.push_back(second);

        sort(sorted.begin(), sorted.end());

        int result = 0, temp = 0;

        for(int i = sorted.size() - 1; i >= 0; i--){
            temp += sorted[i];
            result++;
            if(temp >= size / 2) break;
        }
        return result;
    }
};
