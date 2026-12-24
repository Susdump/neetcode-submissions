class Solution {
   public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;

        for (string str : strs) {
            vector<int> v(26, 0);
            for (char c : str) {
                v[c - 'a']++;
            }
            string temp;
            for (int x : v) {
                temp.append(to_string(x) + "#");
            }
            mp[temp].push_back(str);
        }

        vector<vector<string>> res;

        for (auto& entry : mp) {
            res.push_back(entry.second);
        }

        return res;
    }
};
