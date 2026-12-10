class Solution {
public:
    vector<int>parent;
    vector<int>rank;

    int Find(int x)
    {
        if(parent[x]!=x)
        return parent[x]=Find(parent[x]);

        return x; 
    }
    void Union(int x,int y)
    {
        int ux=Find(x);
        int uy=Find(y);

        if(ux==uy)
        return;

        if(rank[ux]<rank[uy])
        parent[ux]=parent[uy];
        else if(rank[ux]>rank[uy])
        parent[uy]=parent[ux];
        else
        {
            parent[ux]=parent[uy];
            rank[uy]++;
        }
    }
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n=accounts.size();
        parent.assign(n,0);
        rank.assign(n,0);
        for(int i=0;i<n;i++)
        parent[i]=i;

        unordered_map<string,int>mp;
        for(int i=0; i<n; i++)
        {
            for(int j=1; j<accounts[i].size(); j++)
            {
                if(mp.count(accounts[i][j]))
                {
                    Union(i, mp[accounts[i][j]]);
                }
                else
                {
                    mp[accounts[i][j]] = i;
                }
            }
        }
        unordered_map<int, vector<string>> merged;

        // Group emails according to ultimate parent
        for(auto it : mp)
        {
            string email = it.first;
            int node = it.second;

            int root = Find(node);
            merged[root].push_back(email);
        }

        // Construct final answer
        vector<vector<string>> ans;

        for(auto it : merged)
        {
            int root = it.first;

            vector<string> temp;
            temp.push_back(accounts[root][0]);

            sort(it.second.begin(), it.second.end());

            for(auto email : it.second)
            {
                temp.push_back(email);
            }

            ans.push_back(temp);
        }

        return ans;
    }
};