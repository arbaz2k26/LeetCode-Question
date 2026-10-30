class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int rows[9][9] = {}, cols[9][9] = {}, boxes[9][9] = {};
        for (int r = 0; r < 9; r++)
            for (int c = 0; c < 9; c++) {
                if (board[r][c] == '.') continue;
                int v = board[r][c] - '1', b = 3 * (r / 3) + c / 3;
                if (rows[r][v]++ || cols[c][v]++ || boxes[b][v]++) return false;
            }
        return true;
    }
};