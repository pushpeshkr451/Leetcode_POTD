// Last updated: 02/12/2026, 12:43:25
1class DSU {
2    vector<int> parent, rank;
3
4public:
5    DSU(int n) : parent(n), rank(n) {
6        iota(parent.begin(), parent.end(), 0);
7    }
8
9    int find(int x) {
10        while (parent[x] != x) x = parent[x] = parent[parent[x]];
11        return x;
12    }
13
14    void unite(int x, int y) {
15        x = find(x), y = find(y);
16        if (x == y) return;
17        if (rank[x] < rank[y]) swap(x, y);
18        parent[y] = x;  // lower tree goes under the higher one
19        if (rank[x] == rank[y]) rank[x]++;
20    }
21};
22
23class Solution {
24public:
25    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
26        int n = s.size();
27        DSU dsu(n);
28        for (auto& pair : pairs) dsu.unite(pair[0], pair[1]);
29
30        vector<int> root(n);  // root[i]: the root of i's group
31        vector<string> letters(n);  // letters[root]: the letters of its group
32        for (int i = 0; i < n; i++) letters[root[i] = dsu.find(i)] += s[i];
33        for (auto& chars : letters) ranges::sort(chars, greater{});  // the smallest letter ends on top
34        for (int i = 0; i < n; i++) {
35            s[i] = letters[root[i]].back();
36            letters[root[i]].pop_back();
37        }
38        return s;
39    }
40};