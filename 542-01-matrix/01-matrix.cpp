class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m=mat.size();
        int n=mat[0].size();

        queue<pair<pair<int,int>,int>>pq;

        vector<vector<int>>vis(m,vector<int>(n,0));
        vector<vector<int>>ans(m,vector<int>(n,0));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(mat[i][j]==0){
                    pq.push({{i,j},0});
                    vis[i][j]=1;
                }
            }
        }

        int row[]={-1,1,0,0};
        int col[]={0,0,-1,1};

        while(!pq.empty()){
            
             auto f=pq.front();
             pq.pop();
             int i=f.first.first;
             int j=f.first.second;
             int stp=f.second;

             for(int a=0;a<4;a++){
                int nr=i+row[a];
                int nc=j+col[a];
                if(nr>=0&&nr<m&&nc>=0&&nc<n&&vis[nr][nc]==0&&mat[nr][nc]!=0){
                    pq.push({{nr,nc},stp+1});
                    vis[nr][nc]=1;
                    ans[nr][nc]=stp+1;
                }

             }

        }
        return ans;
    }
};