class Solution {
public:
    int firstUniqChar(string s) {
        queue<char> q;
        vector<int> freq(26, 0);
        for(int i = 0; i < s.length(); i++){
            freq[s[i] - 'a']++;
            q.push(s[i]);
            while(!q.empty() && freq[q.front() - 'a'] > 1){
                q.pop();
            }
        }
        if(q.empty()){
            return -1;
        }
        for(int i = 0; i < s.length(); i++){
            if(q.front() == s[i]){
                return i;
            }
        }
        return -1;
    }
};
