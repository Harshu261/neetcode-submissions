class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector <unordered_set<int>> rows(9);
        vector <unordered_set<int>> cols(9);
        vector <unordered_set<int>> boxes(9);

        for (int r = 0 ; r < 9 ; r++){
            for (int c = 0 ;c < 9 ; c++){
                if (board[r][c] == '.') continue;
                
                int box_idx = (r/3)*3 + (c/3);
                if (rows[r].count(board[r][c])) return false;
                else rows[r].insert(board[r][c]);
                if (cols[c].count(board[r][c])) return false;
                else (cols[c].insert(board[r][c]));
                if (boxes[box_idx].count(board[r][c])) return false;
                else (boxes[box_idx].insert(board[r][c]));

                
            }
        }
        return true;
    }
};
