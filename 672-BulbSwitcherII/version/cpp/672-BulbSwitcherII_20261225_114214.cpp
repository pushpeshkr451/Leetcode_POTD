// Last updated: 25/12/2026, 11:42:14
1class Solution {
2public:
3    int flipLights(int n, int m) {
4        if (m == 0 || n == 0) return 1;
5        if (n == 1) return 2;
6        if (n == 2) return m == 1 ? 3 : 4;
7        if (m == 1) return 4;
8        return m == 2 ? 7 : 8;
9    }
10};