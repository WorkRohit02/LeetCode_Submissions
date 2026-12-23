class Solution {
public:
    void gameOfLife(vector<vector<int>>& board) {

        int n = board.size();
        int m = board[0].size();

        vector<vector<int>> ans(n, vector<int>(m, 0));

        int dx[] = {-1,-1,-1,0,0,1,1,1};
        int dy[] = {-1,0,1,-1,1,-1,0,1};

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                int count = 0;

                for(int k = 0; k < 8; k++) {

                    int r = i + dx[k];
                    int c = j + dy[k];

                    if(r >= 0 && r < n && c >= 0 && c < m) {
                        if(board[r][c] == 1) {
                            count++;
                        }
                    }
                }

                if(board[i][j] == 1 && count < 2) {
                    ans[i][j] = 0;
                }
                else if(board[i][j] == 1 && (count == 2 || count == 3)) {
                    ans[i][j] = 1;
                }
                else if(board[i][j] == 1 && count > 3) {
                    ans[i][j] = 0;
                }
                else if(board[i][j] == 0 && count == 3) {
                    ans[i][j] = 1;
                }
                else {
                    ans[i][j] = board[i][j];
                }
            }
        }

        board = ans;
    }
};