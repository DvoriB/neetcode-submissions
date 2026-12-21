class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<string, vector<string>> maps; 
        for(string s: strs)
        {
            std::string key(26,0);
            for(char c: s)
            {
                key[c - 'a']++;
            }
            maps[key].push_back(s);
        }
        std::vector<std::vector<string>> res;
        for(auto &[key, grp]: maps)
        {
            res.push_back(grp);
        }
        return res;
        
    }
};
