// Last updated: 19/12/2026, 13:13:20
1class Solution {
2public:
3    bool isPrefixString(string s, vector<string>& words) {
4        string tmp;
5
6        for (int i = 0; i < words.size(); i++) {
7            tmp += words[i];
8
9            if (tmp == s)
10                return true;
11        }
12
13        return false;
14    }
15};