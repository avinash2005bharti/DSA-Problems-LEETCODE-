class Solution {
public:
    bool rotateString(string s, string goal) {
        int n = s.length();
        if(s.length()!=goal.length()) return false;
        for(int i=0;i<n;i++){
            char c = s[0];
            for(int i=0;i<n-1;i++){
                s[i]=s[i+1];
            }
            s[n-1]=c;
            if(s==goal) return true;
        }
        return false;
    }
};