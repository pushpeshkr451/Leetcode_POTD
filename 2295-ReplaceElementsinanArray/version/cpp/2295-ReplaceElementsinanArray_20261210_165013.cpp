// Last updated: 10/12/2026, 16:50:13
1class Solution {
2public:
3    vector<int> arrayChange(vector<int>& nums,
4                            vector<vector<int>>& operations) {
5        int n = nums.size();
6        int m = operations.size();
7        unordered_map<int, int> mppIndex;
8        for (int i = 0; i < n; i++) {
9            mppIndex[nums[i]] = i;
10        }
11        for (int i = 0; i < m; i++) {
12            nums[mppIndex[operations[i][0]]] = operations[i][1];
13            mppIndex[operations[i][1]] = mppIndex[operations[i][0]];
14        }
15        return nums;
16    }
17};