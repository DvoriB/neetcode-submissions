class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>maps;
        priority_queue<pair<int, int>> heap;
        vector<int>res(k);
        for(int num:nums) 
        {
            maps[num]++;
        }
        for(auto& m: maps) 
        {
            heap.emplace(m.second,m.first);
        }
        for(int i=0;i<k;i++)
        {
            res[i] = heap.top().second;
            heap.pop();
        }
        return res;
        
    }
};
