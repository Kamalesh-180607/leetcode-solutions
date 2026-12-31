class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size()+1;
        vector<int>deg(n+1,0);
        int maxi=1;
        for(auto e:edges)
        {
            deg[e[0]]++;
            deg[e[1]]++;
            if(deg[e[0]]>deg[maxi])
            maxi=e[0];

            if(deg[e[1]]>deg[maxi])
            maxi=e[1];
        }
        return maxi;
    }
};