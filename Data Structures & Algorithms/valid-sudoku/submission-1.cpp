class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<vector<int>> rows(board.size(), vector<int>(board[0].size(), 0));
        vector<vector<int>> cols(board.size(), vector<int>(board[0].size(), 0));
        vector<vector<int>> box(board.size(), vector<int>(board[0].size(), 0));

        for (int i=0;i<board.size();i++) {
            for(int j=0;j<board[i].size();j++) {
                if (board[i][j]=='.') continue;

                int element = board[i][j] - '1';
                if (rows[i][element] == 1) return false;
                else rows[i][element] = 1;
                
                if (cols[j][element] == 1) return false;
                else cols[j][element] = 1;
                
                if (box[(i/3)*3 + j/3][element] == 1) return false;
                else box[(i/3)*3 + j/3][element] = 1;
            }
        }

        return true;
    }
};
