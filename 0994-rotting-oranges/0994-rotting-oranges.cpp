class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int timer = 0;
        queue<pair<int,int>> q;
        for(int i = 0; i<grid.size(); i++){
            for(int j = 0; j<grid[i].size(); j++){
                if(grid[i][j] == 2){
                    q.push({i,j});
                }
            }
        }

        while(!q.empty()){
            int curr_size = q.size();

            while(curr_size--){
                int r = q.front().first;
                int c = q.front().second;
                q.pop();

                if(r - 1 >= 0 && grid[r-1][c] == 1){
                    grid[r-1][c] = 2;
                    q.push({r - 1, c});
                }

                if(r + 1 < grid.size() && grid[r+1][c] == 1){
                    grid[r+1][c] = 2;
                    q.push({r + 1, c});
                }

                if(c - 1 >= 0 && grid[r][c-1] == 1){
                    grid[r][c-1] = 2;
                    q.push({r, c - 1});
                }

                if(c + 1 < grid[0].size() && grid[r][c+1] == 1){
                    grid[r][c+1] = 2;
                    q.push({r, c + 1});
                }
            }

            timer++;
        }

        for(int i = 0; i<grid.size(); i++){
            for(int j = 0; j<grid[i].size(); j++){
                if(grid[i][j] == 1){
                    return -1;
                }
            }
        }

        return max(0, timer - 1);
    }
};