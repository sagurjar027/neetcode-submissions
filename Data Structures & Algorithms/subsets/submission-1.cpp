class Solution {
public:
    void sol(vector<int> &nums,vector<int> &sub,vector<vector<int>> &ans,int k){
        if(k>=nums.size()){
            ans.push_back(sub);
            return;
        }
    sub.push_back(nums[k]);
    sol(nums,sub,ans,k+1);
    sub.pop_back();
    sol(nums,sub,ans,k+1);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> sub;
        sol(nums,sub,ans,0);
        return ans;
    }
};
