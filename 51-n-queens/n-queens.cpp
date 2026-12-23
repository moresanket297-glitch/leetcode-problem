class Solution {
public:
    bool isSafe(vector<string>& board, int n, int r, int c) {  //O(n)
        //column
        for(int i = 0; i < n; i++) {
            if(board[r][i] == 'Q') {
                return false;
            }
        }
        //row
        for(int i = 0; i < n; i++) {
            if(board[i][c] == 'Q') {
                return false;
            }
        }
        // left dio
        for(int i = r, j = c; i >= 0 && j >= 0; i--, j--) {
            if(board[i][j] == 'Q') {
                return false;
            }
        }
        //right
        for(int i = r, j = c; i >= 0 && j < n; i--, j++) {
            if(board[i][j] == 'Q') {
                return false;
            }
        }
        return true;
    }

    void nQueens(vector<string>& board, vector<vector<string>>& ans, int n, int r) { //

        if(r == n) {
            ans.push_back({board});
            return;
        }

        for(int c = 0; c < n; c++) {
            if(isSafe(board, n, r, c)) {
                board[r][c] = 'Q';
                nQueens(board, ans, n, r + 1);
                board[r][c] = '.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n, string(n,'.'));
        vector<vector<string>> ans;

        nQueens(board, ans, n, 0);
        return ans;
    }
};