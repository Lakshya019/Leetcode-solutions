class Solution {
public:
    int minimumBuckets(string street) {
        int n = street.size();
        int cnt = 0;
        for(int i = 0; i < n; i++) {
            if(street[i] == 'H') {
                if(i > 0 && street[i-1] == 'B')
                    continue;
                if(i+1 < n && street[i+1] == '.') {
                    street[i+1] = 'B';
                    cnt++;
                }
                else if(i > 0 && street[i-1] == '.') {
                    street[i-1] = 'B';
                    cnt++;
                }
                else {
                    return -1;
                }
            }
        }
        return cnt;
    }
};
