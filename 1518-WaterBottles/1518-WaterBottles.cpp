// Last updated: 16/12/2026, 19:57:38
1class Solution {
2public:
3    int numWaterBottles(int numBottles, int numExchange) {
4        int totalDrank = numBottles;
5        int emptyBottles = numBottles;
6        while (emptyBottles >= numExchange){
7            int newBottles = emptyBottles / numExchange;
8            totalDrank += newBottles;
9            emptyBottles = (emptyBottles % numExchange) + newBottles;
10        }
11        return totalDrank;
12    }
13};