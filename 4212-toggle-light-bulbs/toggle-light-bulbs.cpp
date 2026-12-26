class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int, int> count;
        for (int i = 0; i < bulbs.size(); i++) {
            count[bulbs[i]]++;
        }
        vector<int> ans;
        for (auto x : count) {
            if (x.second % 2 == 1) {
                ans.push_back(x.first);
            }
        }
        return ans;
    }
};