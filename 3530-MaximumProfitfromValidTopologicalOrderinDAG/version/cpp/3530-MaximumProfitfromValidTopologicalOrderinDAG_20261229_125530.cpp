// Last updated: 29/12/2026, 12:55:30
1class Solution {
2public:
3    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
4        vector<int> pre(n);
5        for (const auto& e : edges) {
6            pre[e[1]] |= 1 << e[0];
7        }
8
9        vector<int> f(1 << n, -1);
10        f[0] = 0;
11        for (int s = 0; s < (1 << n); ++s) {
12            if (f[s] == -1) {
13                continue;
14            }
15            int pos = __builtin_popcount(s) + 1;
16            for (int v = 0; v < n; ++v) {
17                if (((s >> v) & 1) || (s & pre[v]) != pre[v]) {
18                    continue;
19                }
20                int t = s | (1 << v);
21                f[t] = max(f[t], f[s] + pos * score[v]);
22            }
23        }
24        return f.back();
25    }
26};