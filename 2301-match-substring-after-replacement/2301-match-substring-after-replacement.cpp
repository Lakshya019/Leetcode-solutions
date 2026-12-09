class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool mp[256][256] = {};
        for(auto &x : mappings){
            mp[x[0]][x[1]] = true;
        }
        int n = s.size();
        int m = sub.size();
        for(int i = 0; i <= n - m; i++){
            bool match = true;
            for(int j = 0; j < m; j++){
                if(s[i+j] != sub[j] && !mp[sub[j]][s[i+j]]) {
                    match = false;
                    break;
                }
            }
            if(match) return true;
        }
        return false;
    }
};