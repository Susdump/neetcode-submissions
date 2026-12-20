class Solution {
   public:
    int maxArea(vector<int>& heights) {
        int left = 0, right = heights.size() - 1;
        int res = 0;

        while (left < right) {
            int mini = min(heights[left], heights[right]);
            int dis = right - left;
            res = max(res, mini * dis);

            if (heights[left] > heights[right])
                right--;
            else
                left++;
        }

        return res;
    }
};
