class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        vector<vector<pair<int,int>>> adj(n);

        for(int i = 0; i<edges.size(); i++){
            int u = edges[i][0];
            int v = edges[i][1];
            int wt = edges[i][2];

            adj[u].push_back({v,wt});
            adj[v].push_back({u,wt});
        }

        int ans = -1;
        int min_count = INT_MAX;
        for(int src = 0; src < n; src++){
            vector<int> distance(n, INT_MAX);
            vector<bool> explored(n, 0);

            priority_queue<pair<int, int>, vector<pair<int,int>>, greater<pair<int, int>>> pq;

            pq.push({0, src});
            distance[src] = 0;

            while(!pq.empty()){
                int node = pq.top().second;
                int node_dist = pq.top().first;
                pq.pop();

                if(explored[node]){
                    continue;
                }

                explored[node] = 1;

                for(int i = 0; i<adj[node].size(); i++){
                    int weight = adj[node][i].second;
                    int nbr = adj[node][i].first;

                    if(!explored[nbr] && distance[node] + weight < distance[nbr]){
                        distance[nbr] = distance[node] + weight;
                        pq.push({distance[nbr], nbr});
                    }
                }
            }
            
            int count = 0;
            for(int i = 0; i<n; i++){
                if(i != src && distance[i] <= distanceThreshold){
                    count++;

                }
            }

            if(min_count >= count){
                min_count = count;
                ans = src;
            }
        }

        return ans;   
    }
};