class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        return (checkRow(board)&&checkColumns(board)&&checkBox(board));
    }

    bool checkRow(vector<vector<char>>& board) {
        for(int i=0;i<board.size();i++) {
            unordered_set<char> s;
            for(int j=0;j<board.size();j++) {
                if(board[i][j]=='.') continue;
                if (s.count(board[i][j])>0) return false;
                else s.insert(board[i][j]);
            }
        }

        return true;
    }

    bool checkColumns(vector<vector<char>>& board) {
        for(int i=0;i<board.size();i++) {
            unordered_set<char> s;
            for(int j=0;j<board.size();j++) {
                if(board[j][i]=='.') continue;
                if (s.count(board[j][i])>0) return false;
                else s.insert(board[j][i]);
            }
        }

        return true;
    }

    bool checkBox(vector<vector<char>>& board) {
        map<pair<int, int>, unordered_set<char>> mp;
        
        for(int i=0;i<board.size();i++) {
            for(int j=0;j<board.size();j++) {
                if(board[i][j]=='.') continue;
                if (mp[pair(i/3, j/3)].count(board[i][j])>0) return false;
                else mp[pair(i/3,j/3)].insert(board[i][j]);
            }
        }

        return true;
    }
};
