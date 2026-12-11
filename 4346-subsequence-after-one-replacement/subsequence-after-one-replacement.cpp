class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();

        int match0 = 0;
        int match1 = 0;

        for(int i = 0; i < t.size(); i++) {

            if(match1 < n && s[match1] == t[i]) {
                match1++;
            }

            if(match0 < n) {
                match1 = max(match1, match0 + 1);
            }

            if(match0 < n && s[match0] == t[i]) {
                match0++;
            }

            if(match1 == n) {
                return true;
            }
        }
        return false;
    }
};