class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        if(n > m) return false;
        vector<int> pre(n + 1);
        vector<int> suff(n + 1);
        int j = 0;
        pre[0] = 0;
        for(int i = 0; i < n; i++) {
            while(j < m && t[j] != s[i]) j++;
            if(j == m) {
                pre[i+1] = m+1;
            }
            else {
                j++;
                pre[i+1] = j;
            }
        }
        j = m - 1;
        suff[n] = m;
        for(int i = n-1; i>=0;i--) {
            while(j >= 0 && t[j] != s[i]) j--;
            if(j < 0) {
                suff[i] = -1;
            }
            else{
                suff[i] = j;
                j--;
            }
        }
        for(int i = 0; i < n; i++) {
            if(pre[i] < suff[i + 1])
                return true;
        }
        return false;
    }
};