class Solution {
   public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int, int>> heap;

        unordered_map<int, int> map;

        for (int num : nums) {
            map[num]++;
        }

        for (auto& [key, value] : map) heap.push({value, key});

        vector<int> res;

        for(int i = 0; i < k; i++){
            res.push_back(heap.top().second);
            heap.pop();
        }

        return res;
    }
};
