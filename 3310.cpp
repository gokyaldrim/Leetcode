class Solution {
public:
    vector<int> remainingMethods(int n, int k, vector<vector<int>>& invocations) {
        vector<vector<int>> adList(n);
        vector<int> degrees(n), result;

        for(int i = 0; i < invocations.size(); i++){
            adList[invocations[i][0]].push_back(invocations[i][1]);
            degrees[invocations[i][1]]++;
        }
        vector<bool> suspicious(n, false);
        dfs(adList, suspicious, k);
        bool cannotRemove = false;
        for (const auto& inv : invocations) {
            int u = inv[0], v = inv[1];
            if (!suspicious[u] && suspicious[v]) {
                cannotRemove = true;
                break;
            }
        }
        for (int i = 0; i < n; i++)
            if (cannotRemove || !suspicious[i])
                result.push_back(i);
            
        return result;
        
    }
    void dfs(vector<vector<int>>& adList, vector<bool>& visited, int index){
        if(visited[index]) return;
        visited[index] = true;
        for(int i = 0; i < adList[index].size(); i++){
            dfs(adList, visited,adList[index][i]);
        }
    }
};
