class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> cnt;
        for(int i:nums)
        {
            if(cnt.count(i))
                return true;
            cnt.insert(i);           
        }

        return false;
        
    }
};