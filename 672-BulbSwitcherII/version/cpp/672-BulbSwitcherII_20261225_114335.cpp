// Last updated: 25/12/2026, 11:43:35
1class Solution {
2public:
3    int flipLights(int n, int m) {
4        if (m == 0 || n == 0)
5            return 1;
6        if (n == 1)
7            return 2;
8        if (n == 2)
9            return m == 1 ? 3 : 4;
10        if (m == 1)
11            return 4;
12        return m == 2 ? 7 : 8;
13    }
14};