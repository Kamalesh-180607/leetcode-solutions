class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<vector<int>>> adj(n+1);
        for(auto e:times)
        {
            adj[e[0]].push_back({e[1],e[2]});
        }
        vector<int>dist(n+1,1e9);
        dist[k]=0;
        priority_queue<pair<int,int>,vector<pair<int,int>>,
        greater<pair<int,int>>> pq;
        pq.push({0,k});
        while(!pq.empty())
        {
            auto [cost,node]=pq.top();
            pq.pop();

            if(dist[node] <cost)
            continue;
            for(auto ad:adj[node])
            {
                if(dist[ad[0]] > cost+ad[1])
                {
                    dist[ad[0]]=cost+ad[1];
                    pq.push({dist[ad[0]],ad[0]});
                }
            }
        }
        int maxi=INT_MIN;
        for(int i=1;i<=n;i++)
        {
            if(dist[i]==1e9)
            return -1;
            maxi=max(maxi,dist[i]);
        }
        return maxi;
    }
};