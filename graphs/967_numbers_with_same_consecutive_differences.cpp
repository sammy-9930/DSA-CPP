/*
DFS
Time complexity : 
Space complexity : 
*/
class Solution {
public:
    void dfs(int cur, int n, int k, vector<int>& res){
        if(n == 0){
            res.push_back(cur);
            return;
        }

        int lastDigitInCurr = cur % 10;

        if(lastDigitInCurr + k <= 9){
            dfs(cur*10 + lastDigitInCurr + k, n-1, k, res);
        }
        if(k != 0 && lastDigitInCurr - k >= 0){
            dfs(cur*10 + lastDigitInCurr - k, n-1, k, res);
        }
    }

    vector<int> numsSameConsecDiff(int n, int k) {
        vector<int> res;
        for(int i = 1; i <= 9; i++){
            dfs(i, n-1, k, res);
        }
        return res;
    }
};

/*
BFS
Time complexity : 
Space complexity : 
*/
class Solution {
public:
    vector<int> numsSameConsecDiff(int n, int k) {
        vector<int> res;
        queue<int> q;
        for(int i=1; i<=9; i++){
            q.push(i);

            while(!q.empty()){
                int curr = q.front();
                q.pop();

                if(to_string(curr).size() == n){
                    res.push_back(curr);
                    continue;
                }

                int lastDigitFromCurr = curr % 10;
                if(lastDigitFromCurr + k <= 9){
                    q.push(curr * 10 + lastDigitFromCurr + k);
                }
                if(k != 0 && lastDigitFromCurr - k >= 0){
                    q.push(curr * 10 + lastDigitFromCurr - k);
                }
            }
        }
        return res;
    }
};
