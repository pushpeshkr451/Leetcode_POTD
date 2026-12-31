// Last updated: 31/12/2026, 12:00:28
1class Solution {
2public:
3    int findCenter(vector<vector<int>>& edges) {
4        int a = edges[0][0];
5        int b = edges[0][1];
6
7        int c = edges[1][0];
8        int d = edges[1][1];
9
10        return (a == d or b == d) ? d : c;
11    }
12};