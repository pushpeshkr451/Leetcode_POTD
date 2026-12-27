// Last updated: 27/12/2026, 13:56:11
1class Solution {
2public:
3    string trafficSignal(int nums) {
4        if(nums==0)return "Green";
5        else if(nums==30)return "Orange";
6        else if(nums>30 && nums<=90)return "Red";
7        else return "Invalid";
8    }
9};