class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = sub.length();
        unordered_map<char,set<char>>mp;
        for(int i = 0;i<mappings.size();i++){
            mp[mappings[i][0]].insert(mappings[i][1]);
        }
        for(int i=0;i<s.size() - sub.size()+1;i++){
            string temp = s.substr(i,n);
            bool isPossible = true;
            for(int j = 0;j<n;j++){
                if(temp[j]!=sub[j]){
                    char to_replace = sub[j];
                    char replace_with = temp[j];
                    const set<char>& possibleChoices = mp[to_replace];
                    if(possibleChoices.find(replace_with) == possibleChoices.end()){
                        isPossible = false;
                        break;
                    }
                }
            }
            if(isPossible){
                return true;
            }

        }
        return false;
    }
};