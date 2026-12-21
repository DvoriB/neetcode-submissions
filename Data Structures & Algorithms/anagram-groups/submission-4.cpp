class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<string, vector<string>> maps;
        maps.reserve(strs.size());                  // 1

        for (string& s : strs)                      // 2
        {
            std::string key(26, 0);
            for (char c : s)
                key[c - 'a']++;
            maps[key].push_back(std::move(s));      // 3
        }

        std::vector<std::vector<string>> res;
        res.reserve(maps.size());                   // 1
        for (auto& [key, grp] : maps)
            res.push_back(std::move(grp));          // 4
        return res;
    }
};