class Solution {
public:
    int countServers(vector<vector<int>>& grid) {
        int total = 0, notConnected = 0;
        int n = grid.size(), m = grid[0].size();

        map<int, int> x, y;

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(grid[i][j] == 1){
                    x[i]++;
                    y[j]++;
                    total++;
                }
            }
        }
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(grid[i][j] == 1 && x[i] == 1 && y[j] == 1) notConnected++;
            }
        }

        return total - notConnected;
    }
};
