class Solution {
public:
    void dfs(vector<vector<int>>& grid,vector<vector<int>>& vis,int i,int j){
        int m=grid.size();
        int n=grid[0].size();
        vis[i][j]=1;

        int row[]={-1,0,1,0};
        int col[]={0,-1,0,1};

        for(int a=0;a<4;a++){
            int nr=i+row[a];
            int nc=j+col[a];

            if(nr>=0&&nr<m&&nc>=0&&nc<n&&grid[nr][nc]==1&&vis[nr][nc]==0){
                dfs(grid,vis,nr,nc);
            }
        }


    }
    int numEnclaves(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int>>vis(m,vector<int>(n,0));

        for(int i=0;i<n;i++){
            if(grid[0][i]==1&&vis[0][i]==0){
                dfs(grid,vis,0,i);
            }
        }
        for(int i=0;i<n;i++){
            if(grid[m-1][i]==1&&vis[m-1][i]==0){
                dfs(grid,vis,m-1,i);
            }
        }
        for(int i=0;i<m;i++){
            if(grid[i][0]==1&&vis[i][0]==0){
                dfs(grid,vis,i,0);
            }
        }
        for(int i=0;i<m;i++){
            if(grid[i][n-1]==1&&vis[i][n-1]==0){
                dfs(grid,vis,i,n-1);
            }
        }

        int ans=0;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1&&vis[i][j]==0)ans++;
            }
        }
        return ans;
    }
};