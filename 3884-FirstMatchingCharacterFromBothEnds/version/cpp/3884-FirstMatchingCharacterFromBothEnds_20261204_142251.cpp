// Last updated: 04/12/2026, 14:22:51
1class Solution {
2public:
3    int firstMatchingIndex(string s) {
4        int n = s.size();
5        int i = 0, j = n - 1;
6        while (i <= j) {
7            if (s[i] == s[j])
8                return i;
9            i++;
10            j--;
11        }
12        return -1;
13    }
14};