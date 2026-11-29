// Last updated: 29/11/2026, 20:34:07
1class Solution {
2public:
3    vector<string> fizzBuzz(int n) {
4        vector<string> ans;
5        for(int i = 1; i <= n; i++){
6            if(i % 3 == 0 && i % 5 == 0){
7                ans.push_back("FizzBuzz");
8            }else if(i % 3 == 0){
9                ans.push_back("Fizz");
10            }else if(i % 5 == 0){
11                ans.push_back("Buzz");
12            }else{
13                ans.push_back(to_string(i));
14            }
15        }
16        return ans;
17    }
18};