class Solution {
public:
    unordered_map<int,int>mp;
    vector<vector<int>> dp;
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
            int nextStoneUnit = stones[index] + nextJump;
            if (nextJump <= 0) continue;
            if (mp.find(nextStoneUnit) != mp.end()) {
                ans = ans || util(stones, nextJump, mp[nextStoneUnit]);
            }
        }
        return dp[index][k] = ans;
    }

    bool canCross(vector<int>& stones) {
        int n = stones.size();
        if (stones[1] != 1) return false;
        dp.assign(n, vector<int>(n + 1, -1));
        for(int i = 0;i<stones.size();i++){
            mp[stones[i]] = i;
        }
        return util(stones, 1, 1);
    }
};