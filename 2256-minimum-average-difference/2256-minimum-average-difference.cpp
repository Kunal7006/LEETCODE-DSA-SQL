
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        if(n == 1) return 0;

        vector<long long> prefix;
        vector<long long> suffix;

        prefix.push_back(nums[0]);
        suffix.push_back(nums[n-1]);

        for(int i = 1; i < n; i++) {
            prefix.push_back(prefix.back() + nums[i]);
        }

        for(int i = n-2; i >= 0; i--) {
            suffix.push_back(suffix.back() + nums[i]);
        }

        long long ans = LLONG_MAX;
        int idx = 0;

        for(int i = 0; i < n; i++) {

            long long leftAvg = prefix[i] / (i+1);

            long long rightAvg = 0;

            if(i != n-1) {
                rightAvg = suffix[n-i-2] / (n-i-1);
            }

            long long avgDiff = abs(leftAvg - rightAvg);

            if(avgDiff < ans) {
                ans = avgDiff;
                idx = i;
            }
        }

        return idx;
    }
};
