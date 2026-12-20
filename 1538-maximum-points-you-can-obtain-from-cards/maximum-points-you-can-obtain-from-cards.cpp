class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {

        int n = cardPoints.size();
        int score = 0;

        for(int i = 0; i < k; i++) {
            score += cardPoints[i];

        }

        int ans = score;

        for(int i = 0; i < k; i++) {
            score = score - cardPoints[k - 1 - i] + cardPoints[n - 1 - i];

            ans = max(ans, score);
        }
        return ans;
    }
};