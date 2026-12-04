class Solution {
public:
    vector<vector<int>> ans;
    void dfs(vector<int>& nums,vector<int>& sub, int i){
        ans.push_back(sub);
        for(int j=i;j<nums.size();j++){
            if(j>i&&nums[j] == nums[j-1]){
                continue;
            }
            sub.push_back(nums[j]);
            dfs(nums,sub,j+1);
            sub.pop_back();
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        vector<int> sub;
        dfs(nums,sub,0);
        return ans;
    }
};
