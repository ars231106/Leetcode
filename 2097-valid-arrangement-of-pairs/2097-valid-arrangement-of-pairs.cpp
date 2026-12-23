class Solution {
public:
    void dfs(unordered_map<int, vector<int>>& adj, vector<int>& ans, int node){
        while(!adj[node].empty()){
            int nbr = adj[node].back();
            adj[node].pop_back();
            dfs(adj, ans, nbr);
        }

        ans.push_back(node);
    }

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> start, end;
        for(int i = 0; i<pairs.size(); i++){
            adj[pairs[i][0]].push_back(pairs[i][1]);
            start[pairs[i][0]]++;
            end[pairs[i][1]]++;
        }

        int start_node = pairs[0][0];
        int end_node = pairs[0][1];
        for(int i = 0; i<pairs.size(); i++){
            int s = pairs[i][0];
            int e = pairs[i][1];
            if(start[s] - end[s] == 1){
                start_node = s;
            }

            if(end[e] - start[e] == 1){
                end_node = e;
            }
        }

        vector<int> ans;
        dfs(adj, ans, start_node);
        reverse(ans.begin(), ans.end());

        vector<vector<int>> ans2;
        for(int i = 0; i + 1 <ans.size();i++){
            ans2.push_back({ans[i], ans[i+1]});
        }

        return ans2;
    }
};