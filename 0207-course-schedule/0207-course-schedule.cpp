class Solution {
public:
    bool dfs_find_cycle(int numCourses, vector<vector<int>>& adj, vector<int>& visited, vector<int>& path, int node){
        visited[node] = 1;
        path[node] = 1;

        for(int i = 0; i<adj[node].size(); i++){
            if(!visited[adj[node][i]]){
                if(dfs_find_cycle(numCourses, adj, visited, path, adj[node][i])){
                    return true;
                }
            }

            if(path[adj[node][i]] == 1){
                return true;
            }
        }

        path[node] = 0;
        return false;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int v = prerequisites.size();
        vector<int> visited(numCourses, 0);
        vector<int> path(numCourses, 0);

        vector<vector<int>> adj(numCourses);

        for(int i = 0; i<v; i++){
            adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }

        for(int i = 0; i<adj.size(); i++){
            if(visited[i] != 1){
                if(dfs_find_cycle(numCourses, adj, visited, path, i))
                return false;
            }
        }

        return true;
    }
};