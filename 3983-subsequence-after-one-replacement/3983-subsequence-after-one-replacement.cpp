class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        // pre[i]: smallest p such that s[0..i-1] is a subsequence of t[0..p-1]
        // (m + 1 if impossible)
        vector<int> pre(n + 1, m + 1);
        pre[0] = 0;
        int j = 0;
        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != s[i]) j++;
            if (j == m) break;
            j++;
            pre[i + 1] = j;
        }

        // No replacement needed
        if (pre[n] <= m) return true;

        // suf[i]: largest q such that s[i..n-1] is a subsequence of t[q..m-1]
        // (-1 if impossible)
        vector<int> suf(n + 1, -1);
        suf[n] = m;
        j = m;
        for (int i = n - 1; i >= 0; i--) {
            j--;
            while (j >= 0 && t[j] != s[i]) j--;
            if (j < 0) break;
            suf[i] = j;
        }

        // Replace s[i]: need a free position in t between the prefix match
        // and the suffix match
        for (int i = 0; i < n; i++) {
            if (pre[i] <= m && suf[i + 1] >= 0 && pre[i] < suf[i + 1])
                return true;
        }
        return false;
    }
};