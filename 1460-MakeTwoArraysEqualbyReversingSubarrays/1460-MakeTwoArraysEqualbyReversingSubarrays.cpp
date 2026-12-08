// Last updated: 08/12/2026, 20:42:11
1class Solution {
2public:
3    bool canBeEqual(vector<int>& target, vector<int>& arr) {
4        sort(target.begin(), target.end());
5        sort(arr.begin(), arr.end());
6        if(target == arr){
7            return true;
8        }
9        return false;
10    }
11};