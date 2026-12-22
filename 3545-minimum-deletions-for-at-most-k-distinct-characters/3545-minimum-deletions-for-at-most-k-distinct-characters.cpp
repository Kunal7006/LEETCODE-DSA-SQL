
class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        // Count frequency of each character
        for (char ch : s) {
            freq[ch - 'a']++;
        }

        // Store frequencies of distinct characters
        vector<int> v;

        for (int f : freq) {
            if (f > 0) {
                v.push_back(f);
            }
        }

        // Sort frequencies in ascending order
        sort(v.begin(), v.end());

        int distinct = v.size();
        int deletions = 0;

        // Remove characters with smallest frequencies
        for (int i = 0; i < distinct - k; i++) {
            deletions += v[i];
        }

        return deletions;
    }
};
