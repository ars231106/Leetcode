class Solution {
public:
    void dfs(unordered_map<string, vector<string>>& adj, vector<string>& ans, string node){
        while(!adj[node].empty()){
            string nbr = adj[node].back();
            adj[node].pop_back();
            dfs(adj, ans, nbr);
        }
        ans.push_back(node);
    }

    vector<string> findItinerary(vector<vector<string>>& tickets){
        unordered_map<string, vector<string>>adj;
        for(int i = 0; i<tickets.size(); i++){
            string u = tickets[i][0];
            string v = tickets[i][1];
            adj[u].push_back(v);
        }

        for(auto& s: adj){
            sort(s.second.begin(), s.second.end(), greater<string>());
        }
        
        vector<string> ans;
        dfs(adj, ans, "JFK");

        reverse(ans.begin(), ans.end());
        return ans;
    }
};