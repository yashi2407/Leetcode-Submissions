class Solution {
public:
    vector<vector<int>> dp;

    int valueExist(vector<int>& stones, int value, int currentIndex) {
        int low = currentIndex;
        int high = stones.size() - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (stones[mid] == value) {
                return mid;
            }
            else if (stones[mid] > value) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }
        return -1;
    }

    bool util(vector<int>& stones, int k, int index) {
        if (index == stones.size() - 1) {
            return true;
        }

        if (index >= stones.size()) {
            return false;
        }

        if (dp[index][k] != -1) {
            return dp[index][k];
        }

        bool ans = false;

        for (int i = -1; i <= 1; i++) {
            int nextJump = k + i;

            // if (nextJump <= 0) continue;

            int nextStoneUnit = stones[index] + nextJump;
            int nextIndex = valueExist(stones, nextStoneUnit, index + 1);

            if (nextIndex != -1) {
                ans = ans || util(stones, nextJump, nextIndex);
            }
        }
        return dp[index][k] = ans;
    }

    bool canCross(vector<int>& stones) {
        int n = stones.size();
        if (stones[1] != 1) return false;
        dp.assign(n, vector<int>(n + 1, -1));
        return util(stones, 1, 1);
    }
};