class Solution {
public:
    int secondHighest(string s) {
        int num = -1;
        int sec = -1;

        for(int i = 0; i < s.size(); i++) {
            if(s[i] >= 'a' && s[i] <= 'z') continue;

            int n = s[i] - '0';

            if(n > num) {
                sec = num;
                num = n;
            }
            else if(n > sec && n < num){
                sec = n;
            }
        }
        return sec;
    }
};