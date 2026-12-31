class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        if(n==1){
            return nums[0];
        }
        int maxm = nums[0];
        vector<int>dp(n);
        dp[0]= nums[0];
        for(int i=1;i<n;i++){
            dp[i] = max(nums[i],nums[i]+dp[i-1]);
            maxm = max(dp[i],maxm);
        }
        return maxm;
    }
};
