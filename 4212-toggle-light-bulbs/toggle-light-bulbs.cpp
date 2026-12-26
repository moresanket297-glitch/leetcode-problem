class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> mp;
        vector<int> ans;

        for(int i = 0; i < bulbs.size(); i++) {
            mp[bulbs[i]]++;
        }

        for(auto val : mp) {
            if(val.second % 2 != 0) {
                ans.push_back(val.first);
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};