class Solution {
public: 
    int dir[4][2] = {{1,0},{-1,0},{0,1},{0,-1}};
    int dfs(vector<vector<int>>& grid,int i,int j){
        if(i<0||j<0||i>=grid.size()||j>=grid[0].size()||grid[i][j]!=1){
            return 0;
        }
        grid[i][j] = 0;
        int ans = 1;
        for(int k=0;k<4;k++){
           ans += dfs(grid,i+dir[k][0],j+dir[k][1]);
        }
        return ans;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int r = grid.size();
        int c = grid[0].size();
        int ans = 0;
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(grid[i][j] == 1){
                    ans = max(ans,dfs(grid,i,j));
                }
            }
        }
        return ans;
    }
};
