class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        vector<vector<vector<int>>> adj(n);
        for(auto e:roads)
        {
            adj[e[0]].push_back({e[1],e[2]});
            adj[e[1]].push_back({e[0],e[2]});
        }
        vector<long long>dist(n,LLONG_MAX);
        vector<int>ways(n,0);
        ways[0]=1;
        int mod=1e9+7;
        dist[0]=0;
        priority_queue<pair<long long,int>,vector<pair<long long,int>>,
                       greater<pair<long long,int>>> pq;
        pq.push({0,0});
        while(!pq.empty())
        {
            auto [cost,node]=pq.top();
            pq.pop();

            if(cost>dist[node])
            continue;

            for(auto ad:adj[node])
            {
                int v=ad[0];
                long long w=ad[1];
                if(cost+w < dist[v])
                {
                    dist[v]=cost+w;
                    ways[v]=ways[node]%mod;
                    pq.push({cost+w,v});
                }
                else if(cost+w == dist[v])
                {
                    ways[v]=(ways[v]+ways[node])%mod;
                }
            }
        }
        return ways[n-1];
    }
};