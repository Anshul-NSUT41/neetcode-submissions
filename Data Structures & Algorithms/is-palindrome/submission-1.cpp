class Solution {
public:
    bool isPalindrome(string s) {
        int j = 0;
        for (auto& i : s) {
            if (('a' <= i && i <= 'z') || ('A' <= i && i <= 'Z') || ( '0' <= i && i <= '9')) {
                s[j] = i;
                j++;
            }
        }
        for (int i = 0; i < j / 2; i++) {
            if( '0' <= s[i] && s[i] <= '9'){
                if(s[i] != s[j-i-1]) return false ;
            }
            else{
                 if (tolower(s[i]) != tolower(s[j - i - 1])) {
                return false;
            }
            }
           
        }
        return true;
    }
};