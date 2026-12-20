class Solution {
public:
    string makeFancyString(string s) {
        string t;
        stack<char> st;
        int cnt = 0;

        for(int i = 0; i < s.length(); i++) {

            char curr = s[i];

            if(st.empty() || st.top() != curr) {
                cnt = 1;
                st.push(curr);
                t.push_back(curr);
            }
            else {
                if(cnt < 2) {
                    cnt++;
                    st.push(curr);
                    t.push_back(curr);
                }
            }
        }

        return t;
    }
};