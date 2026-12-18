class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int, int> bus;

        int i = 0;
        int ans = 0;

        for(int j = 0; j < fruits.size(); j++) {
            bus[fruits[j]]++;

            while(bus.size() > 2) {
                bus[fruits[i]]--;

                if(bus[fruits[i]] == 0) {
                    bus.erase(fruits[i]);
                }
                i++;
            }
            ans = max(ans, j - i + 1);
        }
        return ans;
    }
};