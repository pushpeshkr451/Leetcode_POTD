// Last updated: 10/12/2026, 16:49:20
1class Solution {
2public:
3    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
4        int n = nums.size();
5        int m = operations.size();
6        unordered_map<int, int> mppIndex;
7        for(int i=0;i<n;i++){
8            mppIndex[nums[i]] = i;
9        }
10        for(int i=0;i<m;i++){
11            nums[mppIndex[operations[i][0]]] = operations[i][1];
12            mppIndex[operations[i][1]] = mppIndex[operations[i][0]];
13        }
14        return nums;
15    }
16};