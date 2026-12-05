
class Solution {
    bool ans = true;

public:

    bool isValidSudoku(vector<vector<char>>& board) {

        map<char, bool> check = {
            {'1', true}, {'2', true}, {'3', true},
            {'4', true}, {'5', true}, {'6', true},
            {'7', true}, {'8', true}, {'9', true}
        };

        for (int ind = 0; ind < 9; ind++) {

            check_row(board, check, ind);
            check_col(board, check, ind);

        }

        sub_box(board, check);

        return ans;
    }

    void check_row(vector<vector<char>>& board,
                   map<char, bool> check, int ind) {

        for (int j = 0; j < 9; j++) {

            char ch = board[ind][j];

            if (ch == '.')
                continue;

            if (check[ch] == false) {
                ans = false;
                return;
            }
            else {
                check[ch] = false;
            }
        }
    }

    void check_col(vector<vector<char>>& board,
                   map<char, bool> check, int ind) {

        for (int j = 0; j < 9; j++) {

            char ch = board[j][ind];

            if (ch == '.')
                continue;

            if (check[ch] == false) {
                ans = false;
                return;
            }
            else {
                check[ch] = false;
            }
        }
    }

    void sub_box(vector<vector<char>>& board,
                 map<char, bool> check) {

        for (int row = 0; row < 9; row += 3) {

            for (int col = 0; col < 9; col += 3) {

                check = {
                    {'1', true}, {'2', true}, {'3', true},
                    {'4', true}, {'5', true}, {'6', true},
                    {'7', true}, {'8', true}, {'9', true}
                };

                for (int i = row; i < row + 3; i++) {

                    for (int j = col; j < col + 3; j++) {

                        char ch = board[i][j];

                        if (ch == '.')
                            continue;

                        if (check[ch] == false) {
                            ans = false;
                            return;
                        }
                        else {
                            check[ch] = false;
                        }
                    }
                }
            }
        }
    }
};
