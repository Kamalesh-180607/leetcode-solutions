
class Solution {
public:
    int solve(int i, int budget,
              vector<vector<int>>& items,
              vector<int>& freeCnt,
              vector<vector<int>>& dp) {

        if (i == items.size())
            return 0;

        if (dp[i][budget] != -1)
            return dp[i][budget];

        // Option 1: Skip current item
        int notTake = solve(i + 1, budget,
                            items, freeCnt, dp);

        // Option 2: Buy first copy of current item
        int take = 0;
        int price = items[i][1];

        if (price <= budget) {
            take = freeCnt[i] + 1 +
                   solve(i + 1, budget - price,
                         items, freeCnt, dp);
        }

        return dp[i][budget] = max(take, notTake);
    }

    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        vector<int> freeCnt(n, 0);
        int cheapest = INT_MAX;

        // Calculate free items
        for (int i = 0; i < n; i++) {
            cheapest = min(cheapest, items[i][1]);

            for (int j = 0; j < n; j++) {
                if (i != j &&
                    items[j][0] % items[i][0] == 0) {
                    freeCnt[i]++;
                }
            }
        }

        // Memoization DP
        vector<vector<int>> dp(n, vector<int>(budget + 1, -1));

        int ans = 0;

        for (int b = 0; b <= budget; b++) {
            int current = solve(0, b, items, freeCnt, dp);

            // Buy additional cheapest items
            current += (budget - b) / cheapest;

            ans = max(ans, current);
        }

        return ans;
    }
};
