class Solution {
public:

/* dfs approach
    bool has_conflict(vector<vector<int>>& graph, vector<int>& color, int node){
        for(int i = 0; i<graph[node].size(); i++){
            if(color[graph[node][i]] == -1){
                if(color[node] == 0){
                    color[graph[node][i]] = 1;
                }
                else{
                    color[graph[node][i]] = 0;
                }

                if(has_conflict(graph, color, graph[node][i])){
                    return true;
                }
            }

            else if(color[graph[node][i]] == color[node]){
                return true;
            }
        }

        return false;
    } */

    bool isBipartite(vector<vector<int>>& graph) {
        int v = graph.size();
        vector<int> color(v, -1);
        
        /* dfs approach
        for(int i = 0; i<v; i++){
            if(color[i] == -1){
                color[i] = 0;
                if(has_conflict(graph, color, i)){
                    return false;
                }
            }
        }

        return true;
    } */
        for(int i = 0; i<v; i++){
            if(color[i] != -1){
                continue;
            }
        
        
             queue<int> q;
             q.push(i);
             color[i] = 0;

             while(!q.empty()){
                int node  = q.front();
                q.pop();

                for(int i = 0; i<graph[node].size(); i++){
                    if(color[graph[node][i]] == -1){
                        if(color[node] == 0){
                            color[graph[node][i]] = 1;
                        }
                        
                        else{
                            color[graph[node][i]] = 0;
                        }

                        q.push(graph[node][i]);
                    }
                    
                    else if(color[graph[node][i]] == color[node]){
                        return false;
                    }
                }
            }
        }

        return true;
    }
};