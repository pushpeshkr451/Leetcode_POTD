// Last updated: 26/12/2026, 12:53:59
1class Solution {
2public:
3    vector<int> toggleLightBulbs(vector<int>& bulbs) {
4        map<int, int> mp;
5        for (auto it : bulbs) {
6            mp[it]++;
7        }
8
9        vector<int> ans;
10
11        for (auto it : mp) {
12            if (it.second % 2 == 1)
13                ans.push_back(it.first);
14        }
15
16        return ans;
17    }
18};