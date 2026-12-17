// Last updated: 17/12/2026, 12:08:43
1class Solution {
2public:
3    int longestArithmetic(vector<int>& nums) {
4        int n = nums.size();
5
6        vector<int>arr;
7
8        for(int i=0;i<n-1;i++){
9            arr.push_back(nums[i+1]-nums[i]);
10        }
11
12        int ans = 3;
13
14        int curr = 1;
15        for(int i = 0;i<n-2;i++){
16            if(arr[i]==arr[i+1]){
17                curr++;
18                ans = max(ans,curr+2);
19            }
20            else{
21                curr = 1;
22            }
23        }
24        
25        vector<int>arr1;
26        arr1.push_back(1);
27        for(int i=1;i<arr.size();i++){
28            if(arr[i]==arr[i-1]){
29                arr1.push_back(arr1.back()+1);
30            }
31            else{
32                arr1.push_back(1);
33            }
34        }
35
36        vector<int>arr2;
37        arr2.push_back(1);
38        for(int i=arr.size()-2;i>=0;i--){
39            if(arr[i]==arr[i+1]){
40                arr2.push_back(arr2.back()+1);
41            }
42            else{
43                arr2.push_back(1);
44            }
45        }
46
47        reverse(arr2.begin(),arr2.end());
48
49        int cur = 2;
50        for(int i=0;i<arr.size()-1;i++){
51            float t1 = (arr[i]+arr[i+1]);
52            t1/=2;
53            if(i==0){
54                if(t1 == arr[i+2]){
55                    ans = max(ans, arr2[i+2]+3);
56                }
57            }
58            else if(i==arr.size()-2){
59                if(t1 == arr[i-1]){
60                    ans = max(ans, arr1[i-1]+3);
61                }
62            }
63            else{
64                if(t1 == arr[i+2]  && t1 == arr[i-1]){
65                    ans = max(ans , arr1[i-1]+arr2[i+2]+3);
66                }
67                else if(t1 == arr[i-1]){
68                    ans = max(ans, arr1[i-1]+3);
69                }
70                else if(t1 == arr[i+2]){
71                    ans = max(ans, arr2[i+2]+3);
72                }
73            }
74        }
75
76        return min(n,ans);
77
78
79    }
80};