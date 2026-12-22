// 3500-min-cost-to-divide-array-into-subarray.cpp;leetcode;dp;help

class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> prefNum(n + 1, 0);
        vector<long long> prefCost(n + 1, 0);

        for (int i = 0; i < n; i++) {
            prefNum[i + 1] = prefNum[i] + nums[i];
            prefCost[i + 1] = prefCost[i] + cost[i];
        }

        long long totalCost = prefCost[n];

        vector<long long> dp(n + 1, LLONG_MAX);
        dp[0] = 0;

        for (int r = 1; r <= n; r++) {
            for (int l = 0; l < r; l++) {
                long long sumCost = prefCost[r] - prefCost[l];
                long long segCost = prefNum[r] * sumCost;

                long long cutCost = 0;

                if (l > 0) {
                    cutCost = 1LL * k * (totalCost - prefCost[l]);
                }

                dp[r] = min(dp[r], dp[l] + segCost + cutCost);
            }
        }

        return dp[n] + 1LL * k * totalCost;
    }
};