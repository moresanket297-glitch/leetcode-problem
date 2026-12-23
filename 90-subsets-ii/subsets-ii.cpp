class Solution {
public:
    void printSubset(vector<int>& nums, vector<int> ans, int i, vector<vector<int>>& allSubset) {
        if(i == nums.size()) {
            allSubset.push_back({ans});
            return;
        }

        ans.push_back(nums[i]);
        printSubset(nums, ans, i + 1, allSubset);

        ans.pop_back();
        printSubset(nums, ans, i + 1, allSubset);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> allSubset;
        vector<int> ans;

        printSubset(nums, ans, 0, allSubset);

        set<vector<int>> uniqueEle(allSubset.begin(), allSubset.end());
        return vector<vector<int>> (uniqueEle.begin(), uniqueEle.end());
    }
};