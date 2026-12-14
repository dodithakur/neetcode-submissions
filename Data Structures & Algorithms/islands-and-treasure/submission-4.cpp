class Solution {
public:
    void bfs(vector<vector<int>>& grid,queue<pair<int,int>>& q){
        int n=grid.size();int m=grid[0].size();
        while(!q.empty()){
            int r=q.front().first;
            int c=q.front().second;
            q.pop();

            if(r+1<n && grid[r+1][c]==INT_MAX){
                grid[r+1][c]=grid[r][c]+1;
                q.push({r+1,c});
            }
             if(c+1<m && grid[r][c+1]==INT_MAX){
                grid[r][c+1]=grid[r][c]+1;
                q.push({r,c+1});
            }
             if(r-1>=0 && grid[r-1][c]==INT_MAX){
                grid[r-1][c]=grid[r][c]+1;
                q.push({r-1,c});
            }
             if(c-1>=0 && grid[r][c-1]==INT_MAX){
                grid[r][c-1]=grid[r][c]+1;
                q.push({r,c-1});
            }

        }
    }
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==0){
                    q.push({i,j});
                }
            }
        }
        bfs(grid,q);

    }
};
