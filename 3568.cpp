class Solution {
public:
    int minMoves(vector<string>& classroom, int energy) {
        int sx = 0, sy = 0, count = 0;
        int m = classroom.size();
        int n = classroom[0].size();

        vector id(m, vector<int>(n));

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(classroom[i][j] == 'S'){
                    sx = i;
                    sy = j;
                }
                else if(classroom[i][j] == 'L') id[i][j] = 1 << count++;  
            }
        }
        vector dp(m, vector(n, vector<int>(1 << count, -1)));
        dp[sx][sy][0] = energy;

        struct Info {
            int x, y, mask, e, steps;
        };
        
        queue<Info> q;
        q.push({sx, sy, 0, energy, 0});

        int dx[4] = {0, 1, 0, -1};
        int dy[4] = {1, 0, -1, 0};

        while (!q.empty()) {
            Info t = q.front();
            q.pop();
            if (t.mask == (1 << count) - 1)
                return t.steps;
            if (t.e == 0)
                continue;
            for (int i = 0; i < 4; i++) {
                int nx = t.x + dx[i];
                int ny = t.y + dy[i];

                if (nx < 0 || nx >= m || ny < 0 || ny >= n || classroom[nx][ny] == 'X')
                    continue;

                int ne = classroom[nx][ny] == 'R' ? energy : t.e - 1;
                int nmask = t.mask | id[nx][ny];

                if (ne > dp[nx][ny][nmask]) {
                    dp[nx][ny][nmask] = ne;
                    q.push({nx, ny, nmask, ne, t.steps + 1});
                }
            }
        }
        return -1;
    }

};
