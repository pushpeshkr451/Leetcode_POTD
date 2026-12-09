// Last updated: 09/12/2026, 10:41:42
1class Solution {
2public:
3    bool matchReplacement(string s, string sub,
4                          vector<vector<char>>& mappings) {
5        int n = s.size();
6        int m = sub.size();
7        unordered_map<char, unordered_set<char>> mapping;
8        for (const auto& p : mappings) {
9            mapping[p[0]].insert(p[1]);
10        }
11        for (int i = 0; i < n - m + 1; i++) {
12            for (int j = 0; j < m; j++) {
13                if (s[i + j] != sub[j] &&
14                    mapping[sub[j]].find(s[i + j]) == mapping[sub[j]].end()) {
15                    break;
16                }
17                if (j == m - 1) {
18                    return true;
19                }
20            }
21        }
22        return false;
23    }
24};