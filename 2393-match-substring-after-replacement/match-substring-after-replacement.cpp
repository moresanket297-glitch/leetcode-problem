class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();

        unordered_map<char, unordered_set<char>> mp;

        for(auto &x : mappings) {
            mp[x[0]].insert(x[1]);
        }

        for(int i = 0; i <= n - m; i++) {
            bool match = true;

            for(int j = 0; j < m; j++) {

                if(s[i + j] == sub[j]) {
                    continue;
                }

                if(mp[sub[j]].count(s[i + j])) {
                    continue;
                }

                match = false;
                break;
            }
            if(match) {
                return true;
            }
        }
        return false;
    }
};