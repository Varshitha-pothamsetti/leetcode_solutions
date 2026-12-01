// Last updated: 01/12/2026, 20:27:26
1class Solution {
2public:
3    int minCostClimbingStairs(vector<int>& cost) {
4        int n = cost.size();
5        int prev2 = cost[0];
6        int prev1 = cost[1];
7        for(int i = 2; i < n; i++){
8            int curr = cost[i] + min(prev1, prev2);
9            prev2 = prev1;
10            prev1 = curr;
11        }
12        return min(prev1, prev2);
13    }
14};