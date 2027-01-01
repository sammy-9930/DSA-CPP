/*
DFS
Time complexity : O(V+E)
Space complexity : O(v) 
*/
class Solution {
public:
    bool dfs(vector<vector<int>>& graph, vector<int>& colors, int currNode, int currColor){
        colors[currNode] = currColor;
        for(auto neighbor : graph[currNode]){
            // unvisited
            if(colors[neighbor] == -1){
                if(dfs(graph, colors, neighbor, currColor == 1 ? 0 : 1) == false){
                    return false;
                }
            }
            else{
                // visited
                if(colors[neighbor] == currColor){
                    return false;
                }
            }
        }
        return true;
    }
    // unvisited -1, colors 0, 1 
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> colors(n, -1);

        for(int i = 0; i < n; i++){
            if(colors[i] == -1 && !dfs(graph, colors, i, 0)){
                return false;
            }
        }
        return true;
    }
};

/*
BFS
Time complexity : O(V+E)
Space complexity : O(v) 
*/
class Solution {
public:
    bool bfs(vector<vector<int>>& graph, vector<int>& colors, int currNode, int currColor){
        colors[currNode] = currColor;
        queue<int> q;
        q.push(currNode);
        while(!q.empty()){
            int frontNode = q.front();
            q.pop();
            for(auto neighbor : graph[frontNode]){
                if(colors[neighbor] == -1){
                    colors[neighbor] = colors[frontNode] == 1 ? 0 : 1;
                    q.push(neighbor);
                }
                else{
                    if(colors[neighbor] == colors[frontNode]){
                        return false;
                    }
                }  
            }
        }
        return true;
    }

    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> colors(n, -1);
        for(int i=0; i<n; i++){
            if(colors[i] == -1){
                if(bfs(graph, colors, i, 0) == false){
                    return false;
                }
            }
        }
        return true;
    }
};
