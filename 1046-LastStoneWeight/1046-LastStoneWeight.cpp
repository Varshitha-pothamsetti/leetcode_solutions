// Last updated: 14/12/2026, 19:32:31
1class Solution {
2public:
3    int lastStoneWeight(vector<int>& stones) {
4        priority_queue<int> pq(stones.begin(), stones.end());
5        while(pq.size() > 1){
6            int y = pq.top();
7            pq.pop();
8            int x = pq.top();
9            pq.pop();
10            if(x != y){
11                pq.push(y - x);
12            }        
13        }
14        return pq.empty() ? 0 : pq.top();
15    }
16};