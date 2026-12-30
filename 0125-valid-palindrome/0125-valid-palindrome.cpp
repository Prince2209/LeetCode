class Solution {
public:
    bool isPalindrome(string s) {
        transform(s.begin(), s.end(), s.begin(), ::tolower);
        int st = 0,end = s.length()-1;
        while (st < end) {

            if (!isalnum((unsigned char)s[st])) {
                st++;
                continue;
            }

            if (!isalnum((unsigned char)s[end])) {
                end--;
                continue;
            }

            if (s[st] != s[end]) {
                return false;
            }

            st++;
            end--;
        }
        return true;
    }
};