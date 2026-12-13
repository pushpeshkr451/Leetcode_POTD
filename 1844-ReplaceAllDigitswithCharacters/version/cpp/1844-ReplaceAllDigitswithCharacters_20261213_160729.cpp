// Last updated: 13/12/2026, 16:07:29
1class Solution {
2public:
3    string replaceDigits(string s) {
4        int n = s.length();
5        for (int i = 1; i < n; i++) {
6            if (i % 2 != 0) {
7                int temp = s[i] - '0';
8                s[i] = char(s[i - 1] + temp);
9            }
10        }
11        return s;
12    }
13};