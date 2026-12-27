class Solution {
public:
    bool isPalindrome(string s) {
       int n = s.size();
        string str;
        for (int i = 0; i < n; i++) {
            if (isalnum((unsigned char)s[i])) {
                str.push_back(tolower((unsigned char)s[i]));
            }
        }
        int st = 0;
        int end = (int)str.size() - 1;
        while (st <= end) {
            if (str[st] != str[end]) {
                return false;
            }
            st++;
            end--;
        }
        return true;
    }
};