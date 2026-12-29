class Solution {
public:
    bool isPalindrome(string s) {
        int i=0,j=s.size()-1;

        while(i<j)
        {
            if(!isalnum((unsigned char)s[i]))
            {
                i++;
                continue;
            }
            if(!isalnum((unsigned char)s[j]))
            {
                j--;
                continue;
            }
            if(std::tolower((unsigned char)s[i++])!=std::tolower((unsigned char)s[j--]))
                return false;
        }
        return true;

    }
};
