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
time complexity: o(mn)
space complexity: o(mn)
*/
class Solution {
public:
    bool isSafe(int& r, int& c, int& n, int& m){
        return (r >= 0 && r < n && c >= 0 && c < m);
    }

    void dfs(vector<vector<char>>& grid, int& n, int& m, int r, int c, vector<vector<bool>>& visited){
        visited[r][c] = true;
        vector<vector<int>> dir = {{r-1,c}, {r+1,c}, {r,c-1}, {r,c+1}};
        for(auto direction : dir){
            int new_r = direction[0];
            int new_c = direction[1];

            if(isSafe(new_r, new_c, n, m) && grid[new_r][new_c] == '1' && !visited[new_r][new_c]){
                dfs(grid, n, m, new_r, new_c, visited);
            }
        }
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
                    dfs(grid, n, m, r, c, visited);
                }
            }
        }
        return noOfIslands;
    }
};
