class Solution {
   public:
    int lengthOfLongestSubstring(string s) {
        if (s.length() <= 1) return s.length();
        int maxLength = 0, right = 0, left = 0;
        unordered_map<char, int> map;

        while (right < s.length()) {
            if (map.count(s[right]) && left <= map[s[right]]) {
                left = map[s[right]] + 1;
            }
            map[s[right]] = right;

            maxLength = max(maxLength, right - left + 1);
            right++;
        }
        return maxLength;
    }
};
