
class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {

        int n = items.size();

        // Step 1: Find minimum price and maximum factor
        int minPrice = INT_MAX;
        int maxFactor = 0;

        for (auto &item : items) {
            minPrice = min(minPrice, item[1]);
            maxFactor = max(maxFactor, item[0]);
        }

        // Step 2: Count frequency of each factor
        vector<int> freq(maxFactor + 1, 0);

        for (auto &item : items) {
            freq[item[0]]++;
        }

        // Step 3: Calculate number of multiples
        for (int i = 1; i <= maxFactor; i++) {
            for (int j = 2 * i; j <= maxFactor; j += i) {
                freq[i] += freq[j];
            }
        }

        // Step 4: Store profitable purchases
        vector<pair<int, int>> candidates;

        for (auto &item : items) {

            int factor = item[0];
            int price = item[1];

            int gain = freq[factor] - 1;

            // Only consider purchases that give 2 items
            // for less than the cost of 2 cheapest items
            if (gain > 0 && price < 2LL * minPrice) {
                candidates.push_back({price, gain});
            }
        }

        // Step 5: Sort by increasing price
        sort(candidates.begin(), candidates.end());

        long long ans = 0;
        long long remaining = budget;

        // Step 6: Greedily purchase profitable copies
        for (auto &[price, gain] : candidates) {

            long long take = min(
                (long long)gain,
                remaining / price
            );

            ans += 2 * take;
            remaining -= take * price;
        }

        // Step 7: Spend remaining budget on cheapest items
        ans += remaining / minPrice;

        return (int)ans;
    }
};
