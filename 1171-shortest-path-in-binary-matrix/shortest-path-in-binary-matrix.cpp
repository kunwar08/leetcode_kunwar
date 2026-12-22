class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        if(grid[0][0]!=0)return -1;
        int n=grid.size();
        vector<vector<int>>dis(n,vector<int>(n,1e9));

        queue<pair<int,pair<int,int>>>qp;
        qp.push({1,{0,0}});
        dis[0][0]=1;

        int row[]={-1,-1,-1,0,1,1,1,0};
        int col[]={-1,0,1,1,1,0,-1,-1};

        while(!qp.empty()){
            auto f=qp.front();
            qp.pop();

            int stp=f.first;
            int r=f.second.first;
            int c=f.second.second;

            for(int a=0;a<8;a++){
                int nr=r+row[a];
                int nc=c+col[a];
                if(nr>=0&&nr<n&&nc>=0&&nc<n&&grid[nr][nc]==0&&dis[nr][nc]>dis[r][c]+1){
                    dis[nr][nc]=dis[r][c]+1;
                    qp.push({dis[nr][nc],{nr,nc}});
                }
            }


        }
        if(dis[n-1][n-1]==1e9)return -1;
        return dis[n-1][n-1];
    }
};