class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int fresh = 0;
        int time= 0;
        queue<pair<int,int>> q;
        for(int r=0;r<n;r++){
            for(int c=0;c<m;c++){
                if(grid[r][c]==1){
                    fresh++;
                }if(grid[r][c]==2){
                    q.push({r,c});
                }
            }
        }
        vector<pair<int,int>> dir={{0,1},{0,-1},{1,0},{-1,0}};
        while(fresh>0&&!q.empty()){
            int l = q.size();
            for(int i=0;i<l;i++){
                auto curr = q.front();
                q.pop();
                int r = curr.first;
                int c = curr.second;
                for(const auto &d : dir){
                    int row = r+d.first;
                    int col = c+d.second;
                    if(row>=0&&row<n&&col>=0&&col<m&&grid[row][col] == 1){
                        grid[row][col] = 2;
                        q.push({row,col});
                        fresh--;
                    }
                }
            }
            time++;
        }
        return fresh == 0 ? time: -1;
    }
};
