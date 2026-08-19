class Solution {
public:
    int maxNumberOfFamilies(int n, std::vector<std::vector<int>>& reservedSeats) {
        unordered_map<int, int> rowToSeats;
        
        for (const auto& seat : reservedSeats) {
            int row = seat[0];
            int col = seat[1];
            rowToSeats[row] |= (1 << col);
        }
        int result = 0;
        
        int left_block   = 0b0000111100;
        int right_block  = 0b1111000000; 
        int middle_block = 0b0011110000; 

        for (const auto& [row, mask] : rowToSeats) {
            bool left_free = (mask & left_block) == 0;
            bool right_free = (mask & right_block) == 0;
            
            if (left_free && right_free)
                result += 2; 
            else if (left_free || right_free || (mask & middle_block) == 0)
                result += 1;
        }

        return result += (n - rowToSeats.size()) * 2;;        
    }
};
