class Solution {
public:
    int r;
    int c;

    int row[4] = {-1, 1, 0, 0};
    int col[4] = {0, 0, -1, 1};

    bool is_boundary_o(int i, int j, vector<vector<char>>& board){
        if((i == 0 || i == r - 1 || j == 0 || j == c - 1) && board[i][j] == 'O'){
            return true;
        }

        return false;
    }

    void solve(vector<vector<char>>& board) {
        r = board.size();
        c = board[0].size();

        queue<pair<int,int>> q;
        vector<vector<bool>> visited(r, vector<bool>(c, 0));

        for(int i = 0; i<r; i++){
            for(int j = 0; j<c; j++){
                if(is_boundary_o(i, j, board) && !visited[i][j]){
                    visited[i][j] = 1;
                    q.push({i,j});
                }
            }
        }

        while(!q.empty()){
            int m = q.front().first;
            int n = q.front().second;
            q.pop();

            for(int d = 0; d<4; d++){
                int nr = m + row[d];
                int nc = n + col[d];

                if(nr >= 0 && nr < r && nc >= 0 && nc < c && board[nr][nc] == 'O' && !visited[nr][nc]){
                    visited[nr][nc] = 1;
                    q.push({nr, nc});
                }
            }
        }

        for(int i = 0; i<r; i++){
            for(int j = 0; j<c; j++){
                if(board[i][j] == 'O' && !visited[i][j]){
                    board[i][j] = 'X';
                }
            }
        }
    }
};