class Solution {
   public:
    long long hours(vector<int>& piles, int hr) {
        long long res = 0;

        for (int pile : piles) {
            res += (pile + hr - 1) / hr;
        }
        return res;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        if (h == piles.size()) {
            return *max_element(piles.begin(), piles.end());
        }
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());
        int res = high;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            long long hr = hours(piles, mid);

            if (hr <= h) {
                res = mid;
                high = mid - 1;
            } else
                low = mid + 1;
        }

        return res;
    }
};
