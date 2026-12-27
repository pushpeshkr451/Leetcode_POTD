// Last updated: 27/12/2026, 13:57:50
1class Solution {
2public:
3    string trafficSignal(int nums) {
4        if (nums == 0)
5            return "Green";
6        else if (nums == 30)
7            return "Orange";
8        else if (nums > 30 && nums <= 90)
9            return "Red";
10        else
11            return "Invalid";
12    }
13};