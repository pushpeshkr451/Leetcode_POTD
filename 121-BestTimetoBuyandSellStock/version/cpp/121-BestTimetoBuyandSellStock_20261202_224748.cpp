// Last updated: 02/12/2026, 22:47:48
1class Solution {
2public:
3    int dp[100005][2][2];
4
5    int solve(int i, int n, vector<int>& prices, int flag, int done) {
6        if(i == n || done == 1) return 0;
7
8        if(dp[i][flag][done] != -1)
9            return dp[i][flag][done];
10
11        int take, skip;
12
13        if(flag) {
14            take = -prices[i] + solve(i + 1, n, prices, 0, done);
15            skip = solve(i + 1, n, prices, 1, done);
16        }
17        else {
18            take = prices[i] + solve(i + 1, n, prices, 1, 1);
19            skip = solve(i + 1, n, prices, 0, done);
20        }
21
22        return dp[i][flag][done] = max(take, skip);
23    }
24
25    int maxProfit(vector<int>& prices) {
26        memset(dp, -1, sizeof(dp));
27        return solve(0, prices.size(), prices, 1, 0);
28    }
29};