class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int bits = 1;
        while ((1u << bits) < 2 * nums.size()) bits++;
        const uint32_t mask = (1u << bits) - 1;
        vector<int> table(1u << bits, -1);      // אינדקסים, 1- = תא ריק

        // מחזיר את התא של key, או את התא הריק שבו הוא אמור להיות
        auto slot = [&](int key) {
            uint32_t h = ((uint32_t)key * 2654435769u) >> (32 - bits);
            while (table[h] != -1 && nums[table[h]] != key)
                h = (h + 1) & mask;             // התנגשות: עוברים לתא הבא
            return h;
        };

        for (int i = 0; i < nums.size(); i++) {
            int j = table[slot(target - nums[i])];
            if (j != -1) return {j, i};
            table[slot(nums[i])] = i;
        }
        return {};
    }
};