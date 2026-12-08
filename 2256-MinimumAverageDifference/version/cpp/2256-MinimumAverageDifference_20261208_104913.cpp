// Last updated: 08/12/2026, 10:49:13
1class Solution {
2public:
3    int minimumAverageDifference(const vector<int>& nums) {
4        long pre = 0;
5        long suf = accumulate(begin(nums), end(nums), 0LL);
6
7        int res = 0;
8        long mini = suf;
9        for (int i = 0; i < nums.size(); i++) {
10            pre += nums[i];
11            suf -= nums[i];
12            long np = i + 1;
13            long ns = nums.size() - 1 - i;
14            long diff = abs(pre / np - (ns ? suf / ns : 0));
15            if (diff < mini) {
16                mini = diff;
17                res = i;
18            }
19        }
20        return res;
21    }
22};