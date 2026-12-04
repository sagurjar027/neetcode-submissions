class Solution {
public:
    vector<vector<int>> ans;
    void backtrack(vector<int> &nums,vector<bool> &pick,vector<int> &sol){
        if(sol.size() == nums.size()){
            ans.push_back(sol);
            return;
        }
        for(int i=0;i<nums.size();i++){
            if(!pick[i]){
                sol.push_back(nums[i]);
                pick[i] = true;
                backtrack(nums,pick,sol);
                sol.pop_back();
                pick[i] = false;
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        int n = nums.size();
        vector<bool> pick(n,false);
        vector<int> sol;
        backtrack(nums,pick,sol);
        return ans;
    }
};
