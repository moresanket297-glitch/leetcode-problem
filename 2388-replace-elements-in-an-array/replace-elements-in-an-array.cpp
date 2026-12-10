class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int, int> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for(int i = 0; i < operations.size(); i++) {

            int oldEle = operations[i][0];
            int newEle = operations[i][1];

            if(mp.find(oldEle) != mp.end()) {
                int idx = mp[oldEle];

                nums[idx] = newEle;

                mp[newEle] = idx;

                mp.erase(oldEle); 
            }
        }
        return nums;
    }
};