class Solution {
public:
    int find(int x, vector<int>& par) {
    if (par[x] != x) {
        par[x] = find(par[x], par);
    }
    return par[x];
}
    
void unite(int x,int y,vector<int>&par,vector<int>&rank){
            int rootx = find(x,par);
            int rooty = find(y,par);
            if(rootx!=rooty){
                if(rank[rootx]<rank[rooty]){
                    par[rootx] = rooty;
                }else if(rank[rootx]>rank[rooty]){
                    par[rooty] = rootx;
                }else{
                    par[rooty] = rootx;
                    rank[rootx]++;
                }
            }
        }
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<int> par(n);
        vector<int> rank(n, 0);
        for(int i=0;i<n;i++){
            par[i] = i;
        }
        for(int i=0;i<edges.size();i++){
            int v = edges[i][0];
            int u = edges[i][1];
            unite(v,u,par,rank);
        }
        int ans = 0;
        for(int i=0;i<par.size();i++){
            if(par[i]==i){
                ans++;
            }
        }
        return ans;
    }
};
