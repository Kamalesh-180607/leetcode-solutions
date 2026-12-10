class Solution {
public:
    void dfs(int node,vector<vector<int>>& adj,vector<int>& vis)
    {
        vis[node]=1;

        for(int ad:adj[node])
        {
            if(!vis[ad])
            dfs(ad,adj,vis);
        }
    }
    int makeConnected(int n, vector<vector<int>>& connections) {
        if(connections.size()<n-1)
        return -1;

        vector<int>vis(n,0);
        vector<vector<int>>adj(n);
        for(auto e:connections)
        {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }
        int count=0;
        for(int i=0;i<n;i++)
        {
            if(!vis[i])
            {
                count++;
                dfs(i,adj,vis);
            }
        }
        return count-1;
    }
};