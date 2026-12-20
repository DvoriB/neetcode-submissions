class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> sum = {0,0};
         std::unordered_map<int, int> s;
        for(int i=0;i<nums.size();i++)
        {
            s.insert({nums[i],i});
        }
        for(int i=0;i<nums.size();i++)
        {
            
            auto it = s.find(target - nums[i]);    // חיפוש
            if (it != s.end())
        {
                sum[0]=it->second;
                sum[1]=i;
        }
        }
        return sum;
    }
};
