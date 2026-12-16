/*
BFS 
time complexity : O(nm) + O(nm) + O(nm)
space complexity :  O(nm) + O(nm)
*/
class Solution {
public:
    bool isSafe(int i, int j, int n, int m){
        return (i >= 0 && i < n && j >= 0 && j < m);
    }
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<bool>> visited(n, vector<bool>(m, false));
        int noOfIslands = 0;
        for(int r = 0; r < n; r++){
            for(int c = 0; c < m; c++){
                if(grid[r][c] == '1' && !visited[r][c]){
                    noOfIslands++;
                    visited[r][c] = true;
                    queue<pair<int, int>> q;
                    q.push({r,c});

                    while(!q.empty()){
                        int cur_r = q.front().first;
                        int cur_c = q.front().second;
                        q.pop();
                        vector<vector<int>> dir = {{0,-1}, {0,1}, {-1,0}, {1,0}};
                        for(auto direction : dir){
                            int new_r = cur_r + direction[0];
                            int new_c = cur_c + direction[1];
                            if(isSafe(new_r, new_c, n, m) && grid[new_r][new_c] == '1' && !visited[new_r][new_c]){
                                visited[new_r][new_c] = true;
                                q.push({new_r, new_c});
                            }
                        }
                    }
                }
            }
        }
        return noOfIslands;
    }
};

/*
DFS
time: o(mn), space: o(mn)
*/
class Solution {
public:
    int rows, cols;
    void dfs(int r, int c, vector<vector<char>>& grid){
        if (r < 0 || c < 0 || r >= rows || c >= cols || grid[r][c] == '0')
            return; 
        
        grid[r][c] = '0';

        dfs(r+1, c, grid);
        dfs(r, c+1, grid);
        dfs(r-1, c, grid);
        dfs(r, c-1, grid);
    }

    int numIslands(vector<vector<char>>& grid) {
        rows = grid.size();
        cols = grid[0].size();
        int islands = 0;
        for(int r = 0; r < rows; r++){
            for(int c = 0; c < cols; c++){
                if (grid[r][c] == '1'){
                    dfs(r, c, grid);
                    islands += 1;
                }
            }
        }
        return islands;
    }
};
