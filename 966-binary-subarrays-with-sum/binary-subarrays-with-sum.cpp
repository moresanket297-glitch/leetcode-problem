class Solution {
public:
    int AtMost(vector<int> nums, int goal) {
        int i = 0; 
        int ans = 0;
        int sum = 0;

        for(int j = 0; j < nums.size(); j++) {
            sum += nums[j];

            if(goal < 0) {
                return 0;
            }

            while(sum > goal) {
                sum = sum - nums[i];
                i++;
            }
            ans += j - i + 1;
        }
        return ans;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
    
        return AtMost(nums, goal) - AtMost(nums, goal - 1);
    }
};