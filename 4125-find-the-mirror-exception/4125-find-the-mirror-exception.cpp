class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int>st;
        for(int num : nums){
            st.insert(num);
        }
        for(int i=0;i<nums.size();i++){
            string temp = to_string(nums[i]);
            reverse(temp.begin(),temp.end());
            if(st.find(stoi(temp)) == st.end()){
                return nums[i];
            }
        }
        return -1;
    }
};