class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<string, vector<string>> maps; 
        for(int i = 0; i< strs.size(); i++)
        {
            string s = strs[i];
            sort(s.begin(), s.end());
            maps[s].push_back(strs[i]);
        }
        std::vector<std::vector<string>> res;
        for(auto &[key, grp]: maps)
        {
            res.push_back(grp);
        }
        return res;
        
    }
};
