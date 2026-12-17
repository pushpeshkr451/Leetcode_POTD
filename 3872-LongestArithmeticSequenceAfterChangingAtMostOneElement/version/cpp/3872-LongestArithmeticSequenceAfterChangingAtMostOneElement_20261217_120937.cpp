// Last updated: 17/12/2026, 12:09:37
1class Solution {
2public:
3    int longestArithmetic(vector<int>& nums) {
4        int n = nums.size();
5
6        vector<int> arr;
7
8        for (int i = 0; i < n - 1; i++) {
9            arr.push_back(nums[i + 1] - nums[i]);
10        }
11
12        int ans = 3;
13
14        int curr = 1;
15        for (int i = 0; i < n - 2; i++) {
16            if (arr[i] == arr[i + 1]) {
17                curr++;
18                ans = max(ans, curr + 2);
19            } else {
20                curr = 1;
21            }
22        }
23
24        vector<int> arr1;
25        arr1.push_back(1);
26        for (int i = 1; i < arr.size(); i++) {
27            if (arr[i] == arr[i - 1]) {
28                arr1.push_back(arr1.back() + 1);
29            } else {
30                arr1.push_back(1);
31            }
32        }
33
34        vector<int> arr2;
35        arr2.push_back(1);
36        for (int i = arr.size() - 2; i >= 0; i--) {
37            if (arr[i] == arr[i + 1]) {
38                arr2.push_back(arr2.back() + 1);
39            } else {
40                arr2.push_back(1);
41            }
42        }
43
44        reverse(arr2.begin(), arr2.end());
45
46        int cur = 2;
47        for (int i = 0; i < arr.size() - 1; i++) {
48            float t1 = (arr[i] + arr[i + 1]);
49            t1 /= 2;
50            if (i == 0) {
51                if (t1 == arr[i + 2]) {
52                    ans = max(ans, arr2[i + 2] + 3);
53                }
54            } else if (i == arr.size() - 2) {
55                if (t1 == arr[i - 1]) {
56                    ans = max(ans, arr1[i - 1] + 3);
57                }
58            } else {
59                if (t1 == arr[i + 2] && t1 == arr[i - 1]) {
60                    ans = max(ans, arr1[i - 1] + arr2[i + 2] + 3);
61                } else if (t1 == arr[i - 1]) {
62                    ans = max(ans, arr1[i - 1] + 3);
63                } else if (t1 == arr[i + 2]) {
64                    ans = max(ans, arr2[i + 2] + 3);
65                }
66            }
67        }
68
69        return min(n, ans);
70    }
71};