// Last updated: 26/12/2026, 19:41:21
1class Solution {
2public:
3    vector<int> toggleLightBulbs(vector<int>& bulbs) {
4        bool isOn[101] = {false};
5        for(int bulb : bulbs){
6            isOn[bulb] = !isOn[bulb];
7        }
8        vector<int> result;
9        for(int i = 0; i <= 100; ++i){
10            if(isOn[i]){
11                result.push_back(i);
12            }
13        }
14        return result;
15    }
16};