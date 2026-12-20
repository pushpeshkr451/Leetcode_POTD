// Last updated: 20/12/2026, 07:24:08
1class Solution {
2public:
3    long long subArrayRanges(vector<int>& nums) {
4        long long ans = 0;
5        for (int i = 0; i < ssize(nums); i++) {
6            long long lo = nums[i], hi = nums[i];
7            for (long long x : nums | views::drop(i + 1)) {
8                lo = min(lo, x);
9                hi = max(hi, x);
10                ans += hi - lo;
11            }
12        }
13
14        return ans;
15    }
16};