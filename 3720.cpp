class Solution {
public:
    string lexGreaterPermutation(string s, string target) {
        int n = s.size();
        vector<int> freq(26, 0);
        for (char c : s) freq[c - 'a']++;

        int match_len = 0;
        while (match_len < n) {
            int char_idx = target[match_len] - 'a';
            if (freq[char_idx] > 0) {
                freq[char_idx]--;
                match_len++;
            } else  break;
        }

        int pivot_idx = -1;
        int larger_char_idx = -1;

        for (int i = match_len; i >= 0; --i) {
            int target_char_idx = (i < n) ? (target[i] - 'a') : -1;
    
            for (int c = target_char_idx + 1; c < 26; ++c) {
                if (freq[c] > 0) {
                    pivot_idx = i;
                    larger_char_idx = c;
                    break;
                }
            }
            if (pivot_idx != -1) break;
            if (i > 0)  freq[target[i - 1] - 'a']++;
        }
        if (pivot_idx == -1) return "";

        string result = "";
        
        for (int i = 0; i < pivot_idx; ++i) result += target[i];

        result += (char)(larger_char_idx + 'a');
        freq[larger_char_idx]--;

        for (int i = 0; i < 26; ++i) {
            while (freq[i] > 0) {
                result += (char)(i + 'a');
                freq[i]--;
            }
        }

        return result;
    }
};
