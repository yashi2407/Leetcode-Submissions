class Solution {
public:
    vector<int> dp;

    bool isPalindrome(string &s, int i, int j) {
        while (i < j) {
            if (s[i] != s[j]) {
                return false;
            }
            i++;
            j--;
        }
        return true;
    }

    int util(string &s, int currentIndex) {
        if (currentIndex == s.size()) {
            return -1;
        }

        if (dp[currentIndex] != -1) {
            return dp[currentIndex];
        }

        int ans = INT_MAX / 2;

        for (int i = currentIndex + 1; i <= s.size(); i++) {
            if (isPalindrome(s, currentIndex, i - 1)) {
                int temp = 1 + util(s, i);
                ans = min(ans, temp);
            }
        }

        return dp[currentIndex] = ans;
    }

    int minCut(string s) {
        dp.assign(s.size(), -1);
        return util(s, 0);
    }
};