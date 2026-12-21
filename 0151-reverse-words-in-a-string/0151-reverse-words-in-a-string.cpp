
class Solution {
public:
    string reverseWords(string s) {
        stack<string> st;
        stringstream ss(s);
        string word;

        while (ss >> word) {
            st.push(word);
        }

        string t = "";

        while (!st.empty()) {
            t += st.top();
            st.pop();

            if (!st.empty()) {
                t += " ";
            }
        }

        return t;
    }
};
