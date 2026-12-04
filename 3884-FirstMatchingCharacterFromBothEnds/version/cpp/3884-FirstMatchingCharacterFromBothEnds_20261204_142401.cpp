// Last updated: 04/12/2026, 14:24:01
1class Solution {
2public:
3    int firstMatchingIndex(string s) {
4        int n=s.size();
5        int i=0,j=n-1;
6        while(i<=j){
7            if(s[i]==s[j])return i;
8            i++;
9            j--;
10        }
11        return -1;
12    }
13};