// Last updated: 18/12/2026, 11:41:26
1class Solution {
2public:
3    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
4        int n = nums.size();
5        vector<long long> P(n + 1), C(n + 1);
6
7        for (int i = 0; i < n; ++i) {
8            P[i + 1] = P[i] + nums[i];
9            C[i + 1] = C[i] + cost[i];
10        }
11
12        vector<long long> dp(n + 1, LLONG_MAX);
13        dp[0] = 0;
14
15        for (int l = 0; l < n; ++l) {
16            long long base = dp[l] + k * (C[n] - C[l]);
17            for (int r = l + 1; r <= n; ++r) {
18                long long candidate = base + P[r] * (C[r] - C[l]);
19                dp[r] = min(dp[r], candidate);
20            }
21        }
22
23        return dp[n];
24    }
25};