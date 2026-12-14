class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int num_islands = 0;
        vector<vector<bool>> visited(grid.size(), vector<bool>(grid[0].size(), 0));

        queue<pair<int,int>> q;
        for(int i = 0; i<grid.size(); i++){
            for(int j = 0; j<grid[i].size(); j++){
                if(grid[i][j] == '1' && !visited[i][j]){
                    q.push({i,j});
                    visited[i][j] = 1;

                    while(!q.empty()){
                        int r = q.front().first;
                        int c = q.front().second;
                        q.pop();

                        if(r - 1 >= 0 && grid[r-1][c] == '1' && !visited[r-1][c]){
                            visited[r-1][c] = 1;
                            q.push({r - 1, c});
                        }

                        if(r + 1 < grid.size() && grid[r+1][c] == '1' && !visited[r+1][c]){
                            visited[r+1][c] = 1;
                            q.push({r + 1, c});
                        }

                        if(c - 1 >= 0 && grid[r][c-1] == '1' && !visited[r][c-1]){
                            visited[r][c-1] = 1;
                            q.push({r, c - 1});
                        }

                        if(c + 1 < grid[0].size() && grid[r][c+1] == '1' && !visited[r][c+1]){
                            visited[r][c+1] = 1;
                            q.push({r, c + 1});
                        }
                    }

                    num_islands++;
                }
            }
        }

        return num_islands;
    }
};