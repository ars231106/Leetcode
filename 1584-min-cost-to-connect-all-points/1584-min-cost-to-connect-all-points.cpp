class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        using edge = array<int, 2>;
        priority_queue<edge, vector<edge>, greater<edge>>pq;
        vector<bool> inMST(points.size(), 0);
        pq.push({0, 0});

        int total_cost = 0;

        while(!pq.empty()){
            int cost = pq.top()[0];
            int node = pq.top()[1];
            pq.pop();

            if(inMST[node]){
                continue;
            }

            inMST[node] = 1;
            total_cost = cost + total_cost;

            for(int i = 0; i<points.size(); i++){
                if(!inMST[i]){
                    int weight = abs(points[node][0] - points[i][0]) + abs(points[node][1] - points[i][1]);

                    pq.push({weight, i});
                }
            }
        }

        return total_cost;
    }
};