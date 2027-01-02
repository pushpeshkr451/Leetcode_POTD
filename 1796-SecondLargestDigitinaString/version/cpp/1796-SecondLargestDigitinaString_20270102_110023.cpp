// Last updated: 02/01/2027, 11:00:23
1class Solution {
2public:
3    int secondHighest(string s) {
4        int first = -1, second = -1;
5        for (auto c : s) {
6            if (isdigit(c)) {
7                int num = c - '0';
8                if (num > first) {
9                    second = first;
10                    first = num;
11                } else if (num < first && num > second) {
12                    second = num;
13                }
14            }
15        }
16        return second;
17    }
18};