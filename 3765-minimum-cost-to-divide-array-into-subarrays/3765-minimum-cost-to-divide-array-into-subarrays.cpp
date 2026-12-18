class Solution {
public:
    // Main optimisation is we don't need to keep track of order if we add the suffix cost (instead of subarray cost) every time. 
    // Each suffix*k will get added its order times automatically.
    int n;
    vector<long long> prefix_nums, prefix_cost;
    vector<long long> dp;

    long long solve(int indx, int k) 
    {
        if (indx == n) return 0;
        if (dp[indx] != -1) return dp[indx];

        long long result = LLONG_MAX;
        long long before = (indx == 0 ? 0 : prefix_cost[indx - 1]);
        // Every possible cut here starts the same suffix.
        long long rem_sum = prefix_cost[n - 1] - before;

        // Try ending the current partition at j.
        for (int j = indx; j < n; j++) 
        {
            long long current_sum = prefix_nums[j];
            long long sum_cost = prefix_cost[j] - before;
            long long total_cost = current_sum * sum_cost + k * rem_sum;

            result = min(result, total_cost + solve(j + 1, k));
        }
        dp[indx] = result;
        return result;
    }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n = nums.size();
        prefix_nums.resize(n);
        prefix_cost.resize(n);
        dp.assign(n, -1);

        prefix_nums[0] = nums[0];
        prefix_cost[0] = cost[0];
        for (int i = 1; i < n; i++) 
        {
            prefix_nums[i] = prefix_nums[i - 1] + nums[i];
            prefix_cost[i] = prefix_cost[i - 1] + cost[i];
        }
        return solve(0, k);
    }
};