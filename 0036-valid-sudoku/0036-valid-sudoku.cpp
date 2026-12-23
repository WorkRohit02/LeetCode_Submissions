class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        vector<vector<char>> row(9), col(9), sqr(9);

        for(int i = 0; i < 9; i++) {
            for(int j = 0; j < 9; j++) {

                char ch = board[i][j];

                if(ch == '.') continue;

                int box = (i/3)*3 + (j/3);

                if(find(row[i].begin(), row[i].end(), ch) != row[i].end() ||
                find(col[j].begin(), col[j].end(), ch) != col[j].end() ||
                find(sqr[box].begin(), sqr[box].end(), ch) != sqr[box].end()) {
                    return false;
                }
                
                row[i].push_back(ch);
                col[j].push_back(ch);
                sqr[box].push_back(ch);
            }
        }

        return true;
    }
};