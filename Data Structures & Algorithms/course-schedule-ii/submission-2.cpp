class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& preq) {
        vector<int> indegree(numCourses,0);
        vector<vector<int>> adj(numCourses);
        for(int i=0;i<preq.size();i++){
            int v = preq[i][0];
            int u = preq[i][1];
            adj[u].push_back(v);
            indegree[v]++;
        }
        queue<int> q;
        for(int i=0;i<numCourses;i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }
        vector<int> ans;
        while(!q.empty()){
            int n = q.size();
            int curr = q.front();
            q.pop();
            ans.push_back(curr);
            for(auto t : adj[curr]){
                indegree[t]--;
                if(indegree[t]==0){
                    q.push(t);
                }
            }
        }if (ans.size() == numCourses) {
            return ans;
        }
        return {};
    }
};
