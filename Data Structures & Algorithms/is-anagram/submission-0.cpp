class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!=t.length())return false;
        int n = s.length();
        map<char, int> mp, mp1;
        for(char x = 'a'; x<='z'; x++){
            mp[x] = 0;mp1[x] = 0;
        }
        for(int i=0;i<n;i++){
            mp[s[i]]++;
            mp1[t[i]]++;
        }
        return mp == mp1;
    }
};
