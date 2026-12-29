class Solution {
   public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        if (n == 2) return min(cost[0], cost[1]);
        vector<int> v(n + 1, 0);

        for (int i = 2; i < n + 1; i++) {
            v[i] = min((v[i - 2] + cost[i - 2]), (v[i - 1] + cost[i - 1]));
        }
        return v[n];
    }
};
