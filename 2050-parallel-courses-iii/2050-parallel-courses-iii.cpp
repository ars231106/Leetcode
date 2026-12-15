class Solution {
public:
    int minimumTime(int n, vector<vector<int>>& relations, vector<int>& time) {
        int v = relations.size();
        vector<vector<int>> adj(n + 1);
        vector<int> indegree(n + 1, 0);

        // max time needed to finish ALL prerequisites of course i (before i can start)
        vector<int> courseTime(n + 1, 0);

        for(int i = 0; i<v; i++){
            adj[relations[i][0]].push_back(relations[i][1]);
        }

        for(int i = 0; i<adj.size(); i++){
            for(int j = 0; j<adj[i].size(); j++){
                indegree[adj[i][j]]++;
            }
        }

        queue<int> q;
        for(int i = 1; i<indegree.size(); i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }

        while(!q.empty()){
            int node = q.front();
            q.pop();

            int node_finish = courseTime[node] + time[node - 1];

            for(int i = 0; i<adj[node].size(); i++){
                indegree[adj[node][i]]--;
                courseTime[adj[node][i]] = max(courseTime[adj[node][i]], node_finish);

                if(indegree[adj[node][i]] == 0){
                    q.push(adj[node][i]);
                }
            }
        }

        int ans = 0;
        for(int i = 1; i<=n; i++){
            ans = max(ans, courseTime[i] + time[i - 1]);
        }

        return ans;
    }
};