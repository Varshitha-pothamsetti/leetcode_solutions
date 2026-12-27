// Last updated: 27/12/2026, 20:54:03
1class Solution {
2public:
3    int maxSubArray(vector<int>& nums) {
4        int sum = 0,ans = INT_MIN;
5        for(int i = 0;i < nums.size(); i++){
6            sum += nums[i];
7            if(ans < sum){
8                ans = sum;
9            }
10            if(sum < 0){
11                sum = 0;
12            }
13        }
14        return ans;
15    }
16};