class Solution {
public:
    int romanToInt(string s) {
        int n = s.length();
        if(n==0) return 0;
        int num = 0;
        unordered_map<char,int>mp;
        for(char c : s){
            if(c=='I') mp[c]=1;
            if(c=='V') mp[c]=5;
            if(c=='X') mp[c]=10;
            if(c=='L') mp[c]=50;
            if(c=='C') mp[c]=100;
            if(c=='D') mp[c]=500;
            if(c=='M') mp[c]=1000;
        }
         for(int i = 0; i < n; i++) {

            if(i < n-1 && mp[s[i]] < mp[s[i+1]]) {
                num -= mp[s[i]];
            }
            else {
                num += mp[s[i]];
            }
        }

        return num;
    }
};