class Solution {
public:
    bool isCheck(char ch) {
        char s = tolower(ch);

        if(s >= 'a' && s <= 'z') {
            return true;
        }
        else {
            return false;
        }
    }
    void giveStr(string s, vector<string>& ans, string temp, int i) {
        if(i == s.size()) {
            ans.push_back(temp);
            return;
        }
        if(isCheck(s[i])) {
            char c = s[i];
            if(c == tolower(c)) {
                c = toupper(c);
            }
            else {
                c = tolower(c);
            }
            giveStr(s, ans, temp + c, i + 1);
        }
        giveStr(s, ans, temp+s[i], i + 1);


    }

    vector<string> letterCasePermutation(string s) {
        vector<string> ans;

        giveStr(s, ans, "", 0);

        return ans;
    }
};