class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int len=0, maxlen=0;

        if (nums.size()==0 || nums.size()==1)
            return nums.size();
        for (int x : s)
        {
            if(s.count(x-1))
                continue;
            len = 1;
            for(int j=1;j<nums.size();j++)
            {   
                if(s.count(x+j))
                    len++;
                else
                    break;
            }
            maxlen= max(maxlen, len);
        }
        return maxlen;
    }
};
