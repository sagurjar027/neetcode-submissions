class Solution {
public:
    void dfs(vector<int> &nums,int target,vector<vector<int>> &ans,vector<int> &sol,int  i){
        if(target == 0){
            ans.push_back(sol);
            return;
        }
        if(target<0||i>=nums.size()) return;
        sol.push_back(nums[i]);
        dfs(nums,target-nums[i],ans,sol,i);
        sol.pop_back();
        dfs(nums,target,ans,sol,i+1);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> sol;
        dfs(nums,target,ans,sol,0);
        return ans;
    }
};
