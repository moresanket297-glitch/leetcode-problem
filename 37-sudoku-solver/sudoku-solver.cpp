class Solution {
public:
    bool isSafe(vector<vector<char>>& board, int r, int c, int dig) {

        for(int i = 0; i < 9; i++) {
            if(board[r][i] == dig) {
                return false;
            }
        }

        for(int i = 0; i < 9; i++) {
            if(board[i][c] == dig) {
                return false;
            }
        }

        int SR = (r / 3) * 3;
        int SC = (c / 3) * 3;

        for(int i = SR; i <= SR + 2; i++) {
            for(int j = SC; j <= SC + 2; j++) {
                if(board[i][j] == dig) {
                    return false;
                }
            }
        }
        return true;
    }

    bool helper(vector<vector<char>>& board, int r, int c) {
        if(r == 9) {
            return true;
        }
        int NextR = r;
        int NextC = c + 1;

        if(NextC == 9) {
            NextR = r + 1;
            NextC = 0;
        }

        if(board[r][c] != '.') {
            return helper(board, NextR, NextC);
        }

        for(char dig = '1'; dig <= '9'; dig++) {
            if(isSafe(board, r, c, dig)) {
                board[r][c] = dig;
                if(helper(board, NextR, NextC)) {
                    return true;
                }
                board[r][c] = '.';
            }
        }
        return false;
    }

    void solveSudoku(vector<vector<char>>& board) {
        helper(board, 0, 0);
    }
};