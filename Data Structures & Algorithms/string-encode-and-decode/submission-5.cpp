class Solution {
public:

    string encode(vector<string>& strs) {
        string res="";
        for(string s:strs)
        {
            res+=to_string(s.size())+'#'+s;
        }
        return res;
    }

    vector<string> decode(string s) {
        int i=0;
        string len;
        vector<string> res;
        while(i<s.size())
        {
            if(s[i]!='#')
            {
                len+=s[i];
                i++;
            }
            else if (s[i] == '#')
            {
                res.push_back(s.substr(++i,stoi(len)));
                i+=stoi(len);
                len.clear();
            }

            
        }
        return res;
    }
};
