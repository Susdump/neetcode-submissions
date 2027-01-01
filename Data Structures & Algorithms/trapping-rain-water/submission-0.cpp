class Solution {
   public:
    int trap(vector<int>& height) {
        int n = height.size() - 1;
        int leftMax = height[0], rightMax = height[n], sum = 0;
        int left = 1, right = n-1;

        while (left <= right) {
            if (leftMax > rightMax) {
                sum += max(0, (rightMax - height[right]));
                rightMax = max(rightMax, height[right]);
                right--;
            } else {
                sum += max(0, (leftMax - height[left]));
                leftMax = max(leftMax, height[left]);
                left++;
            }
        }

        return sum;
    }
};