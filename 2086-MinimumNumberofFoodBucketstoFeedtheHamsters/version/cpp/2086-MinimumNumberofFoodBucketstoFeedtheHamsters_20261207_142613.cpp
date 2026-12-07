// Last updated: 07/12/2026, 14:26:13
1class Solution {
2public:
3    int minimumBuckets(string hamsters) {
4        if(("H"+hamsters+"H").contains("HHH")) return -1;
5        const int n = hamsters.size();
6        int buckets = 0;
7        for(int i =0;i<n;i++){
8            if(hamsters[i]!='H') continue;
9            if(i+1<n && hamsters[i+1]=='.'){
10                buckets++;
11                i+=2;
12            }
13            else if(i>0 && hamsters[i-1]=='.') buckets++;
14            else{
15                return -1;
16            }
17        }
18        return buckets;
19
20    }
21};