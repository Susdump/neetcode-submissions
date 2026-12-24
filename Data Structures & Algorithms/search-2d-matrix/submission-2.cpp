class Solution {
   public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        if (matrix.empty() || matrix[0].empty()) return false;
        int top = 0, bottom = matrix.size() - 1, mid, n = matrix[0].size() - 1;

        while (top <= bottom) {
            mid = top + (bottom - top) / 2;
            // if (matrix[mid][0] == target)
            //     return true;
            if (matrix[mid][n] < target)
                top = mid + 1;
            else if (matrix[mid][0] > target)
                bottom = mid - 1;
            else {
                break;
            }
        }
        int row = mid;
        int right = n, left = 0;
        while (left <= right) {
            mid = left + (right - left) / 2;
            if (matrix[row][mid] == target)
                return true;
            else if (matrix[row][mid] < target)
                left = mid + 1;
            else
                right = mid - 1;
        }
        return false;
    }
};
