class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int ans1 = 0;

        if(x < 70) {
            int y = 70 - x;
            while(ans1 + fastRate <= t && y != 0) {
                ans1 += fastRate;
                x++;
                y--;
            }
        }

        while(ans1 + slowRate <= t && x >= 70 && x < 100) {
            ans1 += slowRate;
            x++;
        }
        return x;
    }
};