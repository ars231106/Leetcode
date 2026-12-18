class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int, int>>> adj(n);
        for(int i = 0; i<flights.size(); i++){
            adj[flights[i][0]].push_back({flights[i][1], flights[i][2]});
        }

        queue<array<int,3>> q;
        vector<int> distance(n, INT_MAX);
        distance[src] = 0;
        q.push({src, 0, -1}); //-1 here is the curr_stops

        while(!q.empty()){
            int node = q.front()[0];
            int cost = q.front()[1];
            int curr_stops = q.front()[2];
            q.pop();

            for(int j = 0; j<adj[node].size(); j++){
                int nbr = adj[node][j].first;
                int weight = adj[node][j].second;
                if(cost + weight < distance[nbr] && curr_stops + 1 <= k){
                    distance[nbr] = cost + weight;
                    q.push({nbr, distance[nbr], curr_stops + 1}); 
                }
            }
        }
        return distance[dst] == INT_MAX ? -1 : distance[dst];
    }
};