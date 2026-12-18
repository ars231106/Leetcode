class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<bool> explored(n + 1, 0);
        vector<int> distance(n + 1, INT_MAX);

        vector<vector<pair<int,int>>>adj(n + 1);
        for(int i = 0; i<times.size(); i++){
            adj[times[i][0]].push_back({times[i][1], times[i][2]});
        }

        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int, int>>> pq;

        pq.push({0, k});
        distance[k] = 0;

        while(!pq.empty()){
            int node = pq.top().second;
            int node_dist = pq.top().first;
            pq.pop();

            if(explored[node] == 1){
                continue;
            }

            explored[node] = 1;

            for(int j = 0; j<adj[node].size(); j++){
                if(!explored[adj[node][j].first] && distance[node] + adj[node][j].second < distance[adj[node][j].first]){
                    distance[adj[node][j].first] = distance[node] + adj[node][j].second;
                    pq.push({distance[adj[node][j].first], adj[node][j].first});
                }
            }
        }

        int ans = 0;
        for(int i = 1; i<=n; i++){
            if(distance[i] == INT_MAX){
                return -1;
            }

            ans = max(ans, distance[i]);
        }

        return ans;
    }
};