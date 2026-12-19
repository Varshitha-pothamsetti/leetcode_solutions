// Last updated: 19/12/2026, 20:35:22
1class Solution {
2public:
3    bool isPrefixString(string s, vector<string>& words) {
4        string res = "";
5        for(int i = 0; i < words.size(); i++){
6            res += words[i];
7            if(res == s){
8                return true;
9            }
10            }
11            if (res.length() > s.length()) {
12                return false;
13        }
14        return false;
15    }
16};