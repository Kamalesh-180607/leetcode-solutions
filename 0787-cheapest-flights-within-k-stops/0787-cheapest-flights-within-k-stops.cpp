class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<vector<int>>> adj(n);
        for(auto edge:flights)
        {
            adj[edge[0]].push_back({edge[1],edge[2]});
        }
        queue<pair<int,int>>q;
        q.push({src,0});
        //vector<int>vis(n,0);
        //vis[src]=1;
        int stops=0;
        vector<int>weight(n,1e9);
        while(!q.empty() && stops<=k)
        {
            int size=q.size();
            while(size--)
            {
                auto [node,cost]=q.front();
                q.pop();

                for(auto ad:adj[node])
                {
                    int v=ad[0];
                    int w=ad[1];
                    if(weight[v]>cost+w)
                    {
                        weight[v]=cost+w;
                        q.push({v,cost+w});
                    }
                }
            }
            stops++;
        }
        if(weight[dst]==1e9)
        return -1;
        else
        return weight[dst];
    }
};