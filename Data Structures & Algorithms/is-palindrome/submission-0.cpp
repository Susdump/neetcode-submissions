class Solution {
public:
    bool isPalindrome(string s) {
        if (s.length() == 1)
            return true;
        int lb = 0;
        int ub = s.length() - 1;
        while (lb < ub) {
            if (int(tolower(s[ub])) < 48 || int(tolower(s[ub])) > 122) {
                ub--;
                continue;
            } else if (int(tolower(s[ub])) < 97 && int(tolower(s[ub])) > 57) {
                ub--;
                continue;
            }
            if (int(tolower(s[lb])) < 48 || int(tolower(s[lb])) > 122) {
                lb++;
                continue;
            } else if (int(tolower(s[lb])) < 97 && int(tolower(s[lb])) > 57) {
                lb++;
                continue;
            }

            if (tolower(s[lb]) != tolower(s[ub]))
                return false;
            lb++;
            ub--;
        }
        return true;
    }
};