// Last updated: 01/01/2027, 08:20:10
1// The API isBadVersion is defined for you.
2// bool isBadVersion(int version);
3
4class Solution {
5public:
6    int firstBadVersion(int n) {
7        long long int start = 0 ; 
8        long long int end = n ; 
9        long long int minBadVersion ;
10         
11        while (start <= end)
12        {
13            long long int mid = (start + end) / 2 ; 
14
15            if (isBadVersion(mid) == 1)
16            {
17                minBadVersion = mid ; 
18                end = mid - 1 ; 
19            }
20            else
21            {
22                start = mid + 1 ; 
23            }
24        }
25        return minBadVersion ;
26    }
27};