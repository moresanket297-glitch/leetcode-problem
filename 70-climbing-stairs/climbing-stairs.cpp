class Solution {
public:
    int step(int n, int a, int b) {
        if(n == 0) return b;
        return step(n - 1, b, a + b);
    }
    int climbStairs(int n) {
        return step(n, 0, 1);
    }
};