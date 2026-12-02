// Last updated: 02/12/2026, 20:54:07
1class Solution {
2public:
3    vector<int> findDisappearedNumbers(vector<int>& nums) {
4        int n = nums.size();
5        for(int i = 0; i < n; i++){
6            int idx = abs(nums[i]) - 1;
7            if(nums[idx] > 0){
8                nums[idx] = -nums[idx];
9            }
10        }
11        vector<int> missing;
12        for(int i = 0; i < n; i++){
13            if(nums[i] > 0){
14                missing.push_back(i + 1);
15            }
16        }
17        return missing;
18    }
19};