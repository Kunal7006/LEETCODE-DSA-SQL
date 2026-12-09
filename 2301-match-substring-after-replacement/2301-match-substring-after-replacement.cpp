class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>> mp;

        // Store all possible replacements
        for (auto &v : mappings) {
            mp[v[0]].insert(v[1]);
        }

        int n = s.size();
        int m = sub.size();

        // Try every possible starting position
        for (int i = 0; i <= n - m; i++) {
            bool flag = true;

            for (int j = 0; j < m; j++) {

                // Characters already match
                if (s[i + j] == sub[j]) {
                    continue;
                }

                // Check whether replacement is possible
                if (mp[sub[j]].find(s[i + j]) == mp[sub[j]].end()) {
                    flag = false;
                    break;
                }
            }

            if (flag) return true;
        }

        return false;
    }
};