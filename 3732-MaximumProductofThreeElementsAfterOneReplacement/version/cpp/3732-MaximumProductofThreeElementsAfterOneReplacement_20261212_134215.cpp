// Last updated: 12/12/2026, 13:42:15
1class Solution {
2public:
3    long long maxProduct(vector<int>& nums) {
4        long long ans = 1e5;
5        vector<int> v;
6
7        for (auto it : nums) {
8            v.push_back(abs(it - 0));
9        }
10
11        sort(v.begin(), v.end());
12
13        int n = v.size();
14
15        ans *= v[n - 1];
16        ans *= v[n - 2];
17
18        return ans;
19    }
20};