class Solution {
public:
    void keyValue(string &digit, vector<string>& ans, int i, string temp) {
        if(i == digit.size()) {
            ans.push_back(temp);
            return;
        }

        unordered_map<int, string> mp {
            {2, "abc"},
            {3, "def"},
            {4, "ghi"},
            {5, "jkl"},
            {6, "mno"},
            {7, "pqrs"},
            {8, "tuv"},
            {9, "wxyz"},
        };

        int n = digit[i] - '0';

        string let = mp[n];

        for(int j = 0; j < let.size(); j++) {

            temp.push_back(let[j]);

            keyValue(digit, ans, i + 1, temp);

            temp.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {

        vector<string> ans;
        string temp = "";

        keyValue(digits, ans, 0, temp);

        return ans;
    }
};