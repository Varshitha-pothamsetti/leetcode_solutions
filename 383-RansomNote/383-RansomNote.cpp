// Last updated: 21/12/2026, 19:47:25
1class Solution {
2public:
3    bool canConstruct(string ransomNote, string magazine) {
4        if(ransomNote.size() > magazine.size()){
5            return false;
6        }
7        int freq[26] = {0};
8        for(char c : magazine){
9            freq[c - 'a']++;
10        }
11        for(char c : ransomNote){
12            if(--freq[c - 'a'] < 0){
13                return false;
14            }
15        }
16        return true;
17    }
18};