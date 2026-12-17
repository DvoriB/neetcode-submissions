class Solution {
public:
    bool isAnagram(string s, string t) {
        if(t.size()!=s.size())
            return false;
        int arr[26] = {0};
        for(int i = 0; i < s.size();i++)
        {
            arr[s[i]-'a']++;
            arr[t[i]-'a']--;
        }
        for(int c:arr)
        {
            if(c!=0)
                return false;
        }
        return true;
        
    }
};
