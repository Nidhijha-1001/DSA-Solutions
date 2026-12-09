class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
         vector<vector<bool>> mp(128, vector<bool>(128, false));

        for (auto &m : mappings) {
            mp[m[0]][m[1]] = true;
        }

        int n = s.size(), m = sub.size();

        for (int i = 0; i <= n - m; i++) {
            int j = 0;

            while (j < m) {
                if (s[i + j] != sub[j] && !mp[sub[j]][s[i + j]]) {
                    break;
                }
                j++;
            }

            if (j == m) return true;
        }

        return false;
    }
};