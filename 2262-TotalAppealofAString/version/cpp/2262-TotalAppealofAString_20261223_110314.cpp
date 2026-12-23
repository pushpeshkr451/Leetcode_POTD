// Last updated: 23/12/2026, 11:03:14
1class Solution {
2public:
3    long long appealSum(string s) {
4        int n = s.size();
5        vector<int> last(26, -1); // last occurrence of each char
6        long long ans = 0;
7
8        for (int i = 0; i < n; i++) {
9            int c = s[i] - 'a';
10            ans += (long long)(i - last[c]) * (n - i);
11            last[c] = i;
12        }
13        return ans;
14    }
15};
16