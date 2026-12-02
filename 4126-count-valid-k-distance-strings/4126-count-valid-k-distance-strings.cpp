class Solution {
public:
    int countValidStrings(int n, int k) {
        const int MOD = 1e9 + 7;
        vector<int>count(n,26);
        for(int i = 0;i<n;i++){
            if(i+k<n){
                count[i+k]--;
            }
        }
        long long ans = 1;
        for(int i = 0;i<n;i++){
           ans = (ans * count[i]) % MOD;
        }
        return ans;

    }
};