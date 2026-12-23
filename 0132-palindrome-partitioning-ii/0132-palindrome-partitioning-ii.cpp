class Solution {
public:
    vector<int> dp;
    vector<vector<bool>> pal;

    int util(string &s, int currentIndex) {
        if (currentIndex == s.size()) {
            return -1;
        }
        if (dp[currentIndex] != -1) {
            return dp[currentIndex];
        }
        int ans = INT_MAX / 2;
        for (int i = currentIndex + 1; i <= s.size(); i++) {
            if (pal[currentIndex][i - 1]) {
                int temp = 1 + util(s, i);
                ans = min(ans, temp);
            }
        }
        return dp[currentIndex] = ans;
    }
    int minCut(string s) {
        int n = s.size();
        dp.assign(n, -1);
        pal.assign(n, vector<bool>(n, false));

        // Precompute palindrome substrings
        for (int i = n - 1; i >= 0; i--) {
            for (int j = i; j < n; j++) {
                if (s[i] == s[j] &&
                    (j - i <= 1 || pal[i + 1][j - 1])) {
                    pal[i][j] = true;
                }
            }
        }

        return util(s, 0);
    }
};