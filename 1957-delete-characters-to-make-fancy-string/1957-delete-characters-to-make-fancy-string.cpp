class Solution {
public:
    string makeFancyString(string s) {
        string t;
        int cnt = 0;

        for(int i = 0; i < s.size(); i++) {
            if(i > 0 && s[i] == s[i-1])
                cnt++;
            else
                cnt = 1;

            if(cnt <= 2)
                t.push_back(s[i]);
        }

        return t;
    }
};