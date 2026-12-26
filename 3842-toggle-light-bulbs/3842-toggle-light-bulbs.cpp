class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> ifSwitch(101, false);
        vector<int> ans;

        for(int i = 0; i < bulbs.size(); i++) {
            ifSwitch[bulbs[i]] = !ifSwitch[bulbs[i]];
        }

        for(int i = 1; i <= 100; i++) {
            if(ifSwitch[i]) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};