
class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);

        return parent[x];
    }

    void unite(int x, int y) {
        x = find(x);
        y = find(y);

        if (x != y)
            parent[x] = y;
    }

    vector<bool> friendRequests(
        int n,
        vector<vector<int>>& restrictions,
        vector<vector<int>>& requests
    ) {
        parent.resize(n);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        vector<bool> ans;

        for (auto &req : requests) {
            int u = find(req[0]);
            int v = find(req[1]);

            bool allowed = true;

            for (auto &r : restrictions) {
                int a = find(r[0]);
                int b = find(r[1]);

                if ((u == a && v == b) ||
                    (u == b && v == a)) {
                    allowed = false;
                    break;
                }
            }

            if (allowed) {
                unite(u, v);
                ans.push_back(true);
            } 
            else {
                ans.push_back(false);
            }
        }

        return ans;
    }
};
