// Last updated: 31/12/2026, 11:59:03
1class Solution {
2public:
3    int findCenter(vector<vector<int>>& edges) {
4        unordered_map<int, int> degree;
5
6        for (vector<int> edge : edges) {
7            degree[edge[0]]++;
8            degree[edge[1]]++;
9        }
10
11        for (pair<int, int> nodes : degree) {
12            int node = nodes.first;
13            int nodeDegree = nodes.second;
14
15            if (nodeDegree == edges.size()) {
16                return node;
17            }
18        }
19
20        return -1;
21    }
22};