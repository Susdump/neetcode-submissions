class Solution {
   public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> res(nums.size(), 1);
        int prefix_mul = 1, postfix_mul = 1;
        for (int i = 0; i < nums.size(); i++) {
            res[i] *= prefix_mul;
            prefix_mul *= nums[i];
            res[nums.size() - 1 - i] *= postfix_mul;
            postfix_mul *= nums[nums.size() - 1 - i];
        }

        return res;
    }
};