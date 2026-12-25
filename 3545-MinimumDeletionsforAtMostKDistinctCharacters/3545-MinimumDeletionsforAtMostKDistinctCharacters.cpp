// Last updated: 25/12/2026, 20:14:04
1class Solution {
2public:
3    int minDeletion(string s, int k) {
4        int count[26] = {0};
5        for(char c : s){
6            count [c - 'a']++;
7        }
8        vector<int> freqs;
9        for(int i = 0; i < 26; i++){
10            if(count[i] > 0){
11                freqs.push_back(count[i]);
12            }
13        }
14        if(freqs.size() <= k){
15            return 0;
16        }
17        sort(freqs.begin(), freqs.end());
18        int deletion = 0;
19        int toremove = freqs.size() - k;
20        for(int i = 0; i < toremove; i++){
21            deletion += freqs[i];
22        }
23        return deletion;
24    }
25};