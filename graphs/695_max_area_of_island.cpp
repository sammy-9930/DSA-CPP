/*DFS*/
class Solution {
public:
    bool isSafe(int& r, int& c, int& m, int& n){
        return (r >= 0 && r < m && c >= 0 && c < n);
    }

    int dfs(vector<vector<int>>& grid, int r, int c, int& m, int& n, vector<vector<bool>>& visited){
        visited[r][c] = true;
        vector<vector<int>> dir = {{r-1,c}, {r+1,c}, {r,c-1}, {r,c+1}};
        for(auto direction : dir){
            int new_r = direction[0];
            int new_c = direction[1];

            if(isSafe(new_r, new_c, m, n) && grid[new_r][new_c] == 1 && !visited[new_r][new_c]){
                return 1 + dfs(grid, new_r, new_c, m, n, visited);
            }
        }
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int maxArea = 0;
        vector<vector<bool>> visited(m, vector<bool>(n, false));

        for(int r = 0; r < m; r++){
            for(int c = 0; c < n; c++){
                if(grid[r][c] == 1 && !visited[r][c]){
                    int curMax = dfs(grid, r, c, m, n, visited);
                    maxArea = max(maxArea, curMax);
                }
            }
        }
        return maxArea;
    }
};
