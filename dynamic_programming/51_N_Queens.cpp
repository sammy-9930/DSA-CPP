/*
Traverse column wise 
Time complexity - O(n!)
Space complexity - O(n^2)
*/
class Solution {
public:
    bool isValid(int &n, int row, int col, vector<string>& board){
        // check columns 
        for(int c=col; c>=0; c--){
            if(board[row][c] == 'Q')
                return false;
        }

        // upper left diagonal 
        for(int r=row, c=col; r>=0 && c>=0; r--,c--){
            if(board[r][c] == 'Q')
                return false;
        }

        // lower left diagonal 
        for(int r=row, c=col; r<n && c>=0; r++,c--){
            if(board[r][c] == 'Q')
                return false;
        }
        return true;
    }

    void helper(int& n, vector<string>& board, vector<vector<string>>& res, int col){
        if(col == n){
            res.push_back(board);
            return;
        }

        for(int row = 0; row < n; row++){
            if(isValid(n, row, col, board)){
                board[row][col] = 'Q';
                helper(n, board, res, col+1);
                board[row][col] = '.';
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> res;
        vector<string> board(n);
        string s(n, '.');
        for(int i = 0; i < n; i++){
            board[i] = s;
        }
        helper(n, board, res, 0);
        return res;
    }
};
