// Last updated: 02/12/2026, 12:44:49
1class DSU {
2    vector<int> parent, rank;
3
4public:
5    DSU(int n) : parent(n), rank(n) { iota(parent.begin(), parent.end(), 0); }
6
7    int find(int x) {
8        while (parent[x] != x)
9            x = parent[x] = parent[parent[x]];
10        return x;
11    }
12
13    void unite(int x, int y) {
14        x = find(x), y = find(y);
15        if (x == y)
16            return;
17        if (rank[x] < rank[y])
18            swap(x, y);
19        parent[y] = x; // lower tree goes under the higher one
20        if (rank[x] == rank[y])
21            rank[x]++;
22    }
23};
24
25class Solution {
26public:
27    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
28        int n = s.size();
29        DSU dsu(n);
30        for (auto& pair : pairs)
31            dsu.unite(pair[0], pair[1]);
32
33        vector<int> root(n);       // root[i]: the root of i's group
34        vector<string> letters(n); // letters[root]: the letters of its group
35        for (int i = 0; i < n; i++)
36            letters[root[i] = dsu.find(i)] += s[i];
37        for (auto& chars : letters)
38            ranges::sort(chars, greater{}); // the smallest letter ends on top
39        for (int i = 0; i < n; i++) {
40            s[i] = letters[root[i]].back();
41            letters[root[i]].pop_back();
42        }
43        return s;
44    }
45};