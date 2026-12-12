class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long first = 0;
        long long second = 0;
        for(int i = 0; i < n; i++){
            long long el = abs((long long)nums[i]);
            if(el >= first){
                second = first; 
                first = el;
            }else if(el > second){
                second = el;
            }
        }

        return first * second * 100000;
    }
};