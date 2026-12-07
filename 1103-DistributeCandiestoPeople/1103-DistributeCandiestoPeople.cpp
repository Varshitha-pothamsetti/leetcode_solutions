// Last updated: 07/12/2026, 20:13:07
1class Solution {
2public:
3    vector<int> distributeCandies(int candies, int num_people) {
4        vector<int> ans(num_people, 0);
5        int i = 0;
6        int give = 1;
7        while(candies > 0){
8            int current = min(candies, give);
9            ans[i] += current;
10            candies -= current;
11            give++;
12            i = (i + 1) % num_people;;
13        }
14        return  ans;
15    }
16};