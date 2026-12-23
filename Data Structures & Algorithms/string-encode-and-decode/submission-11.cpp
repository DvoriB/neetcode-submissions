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
        int len_i;
        while(i<s.size())
        {
            if(s[i]!='#')
            {
                len+=s[i];
                i++;
            }
            else 
            {
                len_i = stoi(len);
                res.push_back(s.substr(++i,len_i));
                i+=len_i;
                len =' ';
            }

            
        }
        return res;
    }
};
