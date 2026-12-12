class Solution {
public:
vector<int> ans;
    bool dfs(vector<int>&vis,vector<int>&rec,vector<vector<int>>&adj,int src){
        vis[src] = 1;
        rec[src] = 1;

        for(auto u : adj[src]){
            if(!vis[u]){
                if(dfs(vis,rec,adj,u)){
                    return true;
                }
            }else if(rec[u]){
                return true;
            }
        }
        ans.push_back(src);
        rec[src] = 0;
        return false;
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& preq) {
        int V = preq.size();
        vector<vector<int>> adj(numCourses);

        for(auto p : preq){
            adj[p[1]].push_back(p[0]);
        }
        vector<int>vis(numCourses,0);
        vector<int>rec(numCourses,0);
        for(int i=0;i<numCourses;i++){
            if(!vis[i]){
                if(dfs(vis,rec,adj,i)){
                    return {};
                }
            }
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
