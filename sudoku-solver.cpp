class Solution {
public:
    bool isValid(vector<vector<char>>& board, int row, int col, char c) {
        for(int i = 0; i < 9; i++){
            // row check
            if(board[row][i] == c) return false;

            // column check
            if(board[i][col] == c) return false;

            // 3x3 box check
            int r = 3 * (row / 3) + i / 3;
            int c2 = 3 * (col / 3) + i % 3;
            if(board[r][c2] == c) return false;
        }
        return true;
    }

    void solveSudoku(vector<vector<char>>& board) {
        auto solve = [&](auto && self, int idx) -> bool {
            for(int i = idx; i < 81; i++){
                int x = i / 9;
                int y = i % 9;

                if(board[x][y] == '.'){
                    for(char k = '1'; k <= '9'; k++){

                        if(isValid(board, x, y, k)){

                            board[x][y] = k;

                            if(self(self, i + 1)) return true;

                            board[x][y] = '.';
                        }
                    }
                    return false;
                }
            }
            return true;
        };

        solve(solve, 0);
    }
};