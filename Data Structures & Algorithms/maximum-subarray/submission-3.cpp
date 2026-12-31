class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        if(n==1){
            return nums[0];
        }
        int maxm = nums[0];
        int k = nums[0];
        for(int i=1;i<n;i++){
            k = max(nums[i],nums[i]+k);
            maxm = max(k,maxm);
        }
        return maxm;
    }
};
