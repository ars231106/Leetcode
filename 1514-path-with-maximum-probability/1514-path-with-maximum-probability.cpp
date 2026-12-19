class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int start_node, int end_node) {
        vector<vector<pair<int,double>>> adj(n);
        for(int i = 0; i<edges.size(); i++){
            adj[edges[i][0]].push_back({edges[i][1], succProb[i]});
            
            adj[edges[i][1]].push_back({edges[i][0], succProb[i]});
        }

        vector<double> distance(n, 0.0);
        vector<bool> explored(n, 0);

        priority_queue<pair<double,int>> pq;
        pq.push({1.0, start_node});
        distance[start_node] = 1.0;

        while(!pq.empty()){
            int node = pq.top().second;
            double node_dist = pq.top().first;
            pq.pop();

            if(explored[node] == 1){
                continue;
            }
            explored[node] = 1;

            for(int i = 0; i<adj[node].size(); i++){
                int nbr = adj[node][i].first;
                double weight = adj[node][i].second;
                if(!explored[nbr] && node_dist * weight > distance[nbr]){
                    distance[nbr] = node_dist * weight;
                    pq.push({distance[nbr], nbr});
                }
            }
        }

        return distance[end_node];
    }
};