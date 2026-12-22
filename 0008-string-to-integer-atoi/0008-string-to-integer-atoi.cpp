class Solution {
public:
    int conversion(char t) {
        return t - '0';
    }

    int myAtoi(string s) {
        int i = 0;
        int n = s.length();

        // Remove leading spaces
        while (i < n && s[i] == ' ') {
            i++;
        }

        if (i == n) return 0;

        // Handle sign
        int sign = 1;

        if (s[i] == '-') {
            sign = -1;
            i++;
        }
        else if (s[i] == '+') {
            i++;
        }

        long long num = 0;

        while (i < n && s[i] >= '0' && s[i] <= '9') {

            num = num * 10 + conversion(s[i]);

            // Check overflow
            if (sign * num >= INT_MAX) {
                return INT_MAX;
            }

            if (sign * num <= INT_MIN) {
                return INT_MIN;
            }

            i++;
        }

        return sign * num;
    }
};