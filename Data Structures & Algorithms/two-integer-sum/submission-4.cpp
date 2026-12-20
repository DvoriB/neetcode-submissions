class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> sum = {0,0};
        std::unordered_set<int> s;
        for(int i=0;i<nums.size();i++)
        {
            if(s.count(target-nums[i]))
                for(int j=0;j<i;j++)
                    if(nums[j]==target-nums[i])
                    {
                        sum[0]=j;
                        sum[1]=i;
                        return sum;
                    }

            s.insert(nums[i]);
        }
        return sum;
    }
};
