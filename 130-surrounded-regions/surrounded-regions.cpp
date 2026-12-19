class Solution {
public:
    void dfs(vector<vector<char>> & board,vector<vector<int>>& vis,int i,int j){
        int m=board.size();
        int n=board[0].size();

        vis[i][j]=1;
        

        int row[]={-1,0,1,0};
        int col[]={0,-1,0,1};

        for(int a=0;a<4;a++){
            int nr=i+row[a];
            int nc=j+col[a];
            if(nr>=0&&nr<m&&nc>=0&&nc<n&&board[nr][nc]=='O'&&vis[nr][nc]==0)dfs(board,vis,nr,nc);
        }


    }
    void solve(vector<vector<char>>& board) {
        int m=board.size();
        int n=board[0].size();

        vector<vector<int>>vis(m,vector<int>(n,0));

        for(int i=0;i<m;i++){
            if(board[i][0]=='O'&& vis[i][0]==0)dfs(board,vis,i,0);
            if(board[i][n-1]=='O'&& vis[i][n-1]==0)dfs(board,vis,i,n-1);
        }

        for(int i=0;i<n;i++){
            if(board[0][i]=='O' && vis[0][i]==0)dfs(board,vis,0,i);
            if(board[m-1][i]=='O' && vis[m-1][i]==0)dfs(board,vis,m-1,i);
        }

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j]=='O' && vis[i][j]==0)board[i][j]='X';
            }
        }
    }
};