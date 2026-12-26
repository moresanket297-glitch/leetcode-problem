class Solution {
public:
    bool ValidKnigth(vector<vector<int>>& grid, int r, int c, int n, int expVal) {
        if(r < 0 || r >= n || c < 0 || c >= n || grid[r][c] != expVal) {
            return false;
        }

        if(expVal == n * n - 1) {
            return true;
        }

        int ans1 = ValidKnigth(grid, r-2, c+1, n, expVal + 1);
        int ans2 = ValidKnigth(grid, r-1, c+2, n, expVal + 1);
        int ans3 = ValidKnigth(grid, r+1, c+2, n, expVal + 1);
        int ans4 = ValidKnigth(grid, r+2, c+1, n, expVal + 1);
        int ans5 = ValidKnigth(grid, r+2, c-1, n, expVal + 1);
        int ans6 = ValidKnigth(grid, r+1, c-2, n, expVal + 1);
        int ans7 = ValidKnigth(grid, r-1, c-2, n, expVal + 1);
        int ans8 = ValidKnigth(grid, r-2, c-1, n, expVal + 1);

        return ans1 || ans2 || ans3 || ans4 || ans5 || ans6 || ans7 || ans8;
    }

    bool checkValidGrid(vector<vector<int>>& grid) {
        return ValidKnigth(grid, 0, 0, grid.size(), 0);
    }
};