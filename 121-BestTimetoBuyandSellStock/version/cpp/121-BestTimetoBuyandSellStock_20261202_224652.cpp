// Last updated: 02/12/2026, 22:46:52
1class Solution {
2public:
3    int solve(int i, int n, vector<int>& prices, int flag, int done,
4              vector<vector<vector<int>>>& dp) {
5
6        if(i == n || done == 1) return 0;
7
8        if(dp[i][flag][done] != -1)
9            return dp[i][flag][done];
10
11        int take, skip;
12
13        if(flag) {
14            take = -prices[i] + solve(i + 1, n, prices, 0, done, dp);
15            skip = solve(i + 1, n, prices, 1, done, dp);
16        }
17        else {
18            take = prices[i] + solve(i + 1, n, prices, 1, 1, dp);
19            skip = solve(i + 1, n, prices, 0, done, dp);
20        }
21
22        return dp[i][flag][done] = max(take, skip);
23    }
24
25    int maxProfit(vector<int>& prices) {
26        int n = prices.size();
27
28        vector<vector<vector<int>>> dp(n, vector<vector<int>>(2, vector<int>(2, -1)));
29
30        return solve(0, n, prices, 1, 0, dp);
31    }
32};