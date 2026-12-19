class Solution {
public:
    int AtMost(vector<int> nums, int k) {
        int i = 0;
        int ans = 0;
        int count = 0;

        for(int j = 0; j < nums.size(); j++) {
            if(nums[j] % 2 != 0) {
                count++;
            }

            while(count > k) {
                if(nums[i] % 2 != 0) {
                    count--;
                }
                i++;
            }
            ans += j - i + 1;
        }
        return ans;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        return AtMost(nums, k) - AtMost(nums, k-1);
    }
};