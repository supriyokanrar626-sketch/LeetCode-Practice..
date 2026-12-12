class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size(); long long x = INT_MIN; long long  y= INT_MIN;
        for(int i=0;i<n;i++){
            if(abs(nums[i]) > x){
                y = x ; x = abs(nums[i]);
            } else if( abs(nums[i]) > y){
                y = abs(nums[i]);
            }
        }
        
        long long r = x * y * 1e5 ;
        return r ;
    }
};