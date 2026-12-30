class Solution {
public:
    bool isPalindrome(string s) {
        int st = 0,end = s.length()-1;
        transform(s.begin(),s.end(),s.begin(), ::tolower); 

        while (st < end) {

            if (!isalnum(s[st])) {
                st++;
                continue;
            }

            if (!isalnum(s[end])) {
                end--;
                continue;
            }

            if (s[st] != s[end] ){
                return false;
            }

            st++;
            end--;
        } 
        return true;
    }
};