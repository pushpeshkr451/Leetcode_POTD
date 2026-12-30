// Last updated: 30/12/2026, 12:22:15
1class Solution {
2public:
3    string kthDistinct(vector<string>& arr, int k) {
4
5        int n = arr.size();
6        int cnt = 0;
7        string str = "";
8
9        if (n < k) {
10            return str;
11        }
12
13        unordered_map<string, int> mp;
14
15        for (int i = 0; i < n; i++) {
16
17            mp[arr[i]]++;
18        }
19
20        for (int i = 0; i < n; i++) {
21
22            if (mp[arr[i]] == 1) {
23                cnt++;
24
25                if (cnt == k) {
26                    return arr[i];
27                }
28            }
29        }
30
31        return str;
32    }
33};