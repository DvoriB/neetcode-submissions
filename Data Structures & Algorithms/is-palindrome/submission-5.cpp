class Solution {
public:
    bool isPalindrome(string s) {
        s.erase(std::remove_if(s.begin(), s.end(),
                [](unsigned char c) { return !std::isalnum(c); }), s.end());
        int i=0,j=s.size()-1;

        while(i<j)
        {
            if(std::tolower((unsigned char)s[i++])!=std::tolower((unsigned char)s[j--]))
                return false;
        }
        return true;

    }
};
