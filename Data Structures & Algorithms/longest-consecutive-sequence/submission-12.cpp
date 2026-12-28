class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int maxlen = 0;

        for (int x : s) {
            if (s.count(x - 1))
                continue;              // לא תחילת רצף

            int len = 1;
            while (s.count(x + len))
                len++;

            maxlen = max(maxlen, len);
        }
        return maxlen;
    }
};