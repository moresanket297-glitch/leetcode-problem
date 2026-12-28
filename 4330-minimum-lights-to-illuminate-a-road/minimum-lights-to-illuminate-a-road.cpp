class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int L = max(0, i - lights[i]);
                int R = min(n - 1, i + lights[i]);

                diff[L]++;
                diff[R + 1]--;
            }
        }
        for(int i = 1; i < n; i++) {
            diff[i] += diff[i - 1];
        }

        int count = 0;

        for(int i = 0; i < n; ) {
            if(diff[i] == 0) {
                count++;
                i += 3;
            }
            else {
                i++;
            }
        }
        return count;
    }
};