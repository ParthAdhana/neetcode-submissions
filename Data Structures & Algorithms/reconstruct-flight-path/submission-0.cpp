class Solution {
public:
    map<string,priority_queue<string,vector<string>,greater<string>>>adj;
    void dfs(string source, vector<string>&ans)
    {
        while(adj[source].size())
        {
            string next=adj[source].top();
            adj[source].pop();
            dfs(next,ans);
        }
        ans.push_back(source);
    }
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        for(auto it : tickets)
        {
            string src=it[0];
            string des=it[1];
            adj[src].push(des);
        }
        vector<string>ans;
        dfs("JFK",ans);
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
