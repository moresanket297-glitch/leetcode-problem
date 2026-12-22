class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        int count = 0;

        for(int i = 0; i < s.size(); i++) {
            mp[s[i]]++;
        }

        while(mp.size() > k) {
            
            int mini = INT_MAX;
            char ch;

            for(auto it : mp) {
                if(it.second < mini) {
                    mini = it.second;
                    ch = it.first;
                }
            }
            count += mini;
            mp.erase(ch);
        }
        return count;
    }
};