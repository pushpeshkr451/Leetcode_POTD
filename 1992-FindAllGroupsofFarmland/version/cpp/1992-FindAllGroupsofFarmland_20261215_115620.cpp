// Last updated: 15/12/2026, 11:56:20
1class Solution {
2public:
3    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
4        int m = land.size(), n = land[0].size();
5        vector<vector<int>> ans;
6
7        for (int i = 0; i < m; i++) {
8            for (int j = 0; j < n; j++) {
9                if (land[i][j] == 0
10                        || (i > 0 && land[i - 1][j] == 1)
11                        || (j > 0 && land[i][j - 1] == 1)) {
12                    continue;
13                }
14
15                int r = i, c = j;
16                while (r + 1 < m && land[r + 1][j] == 1) r++;
17                while (c + 1 < n && land[i][c + 1] == 1) c++;
18
19                ans.push_back({i, j, r, c});
20            }
21        }
22
23        return ans;
24    }
25};