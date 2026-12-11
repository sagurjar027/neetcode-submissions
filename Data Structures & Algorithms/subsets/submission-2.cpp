class Solution {
public:
    void back(vector<vector<int>>&ans,vector<int>&nums,vector<int>& sub,int i){
        if(i>= nums.size()){
            ans.push_back(sub);
            return;
        }
        sub.push_back(nums[i]);
        back(ans,nums,sub,i+1);
        sub.pop_back();
        back(ans,nums,sub,i+1);

    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> sub;
        back(ans,nums,sub,0);

        return ans;

    }
};
