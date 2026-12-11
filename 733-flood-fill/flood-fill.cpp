class Solution {
public:
    void dfs(vector<vector<int>>& image,vector<vector<int>>& vis,int cr,int sr,int sc,int color){
        int m=image.size();
        int n=image[0].size();

        image[sr][sc]=color;
        vis[sr][sc]=1;

        int row[]={-1,0,1,0};
        int col[]={0,-1,0,1};

        for(int a=0;a<4;a++){
            int nr=sr+row[a];
            int nc=sc+col[a];
            if(nr>=0&&nr<m&&nc>=0&&nc<n&&image[nr][nc]==cr&&vis[nr][nc]==0){
                dfs(image,vis,cr,nr,nc,color);
            }
        }

        
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int m=image.size();
        int n=image[0].size();

        vector<vector<int>>vis(m,vector<int>(n,0));

        int cr=image[sr][sc];

        dfs(image,vis,cr,sr,sc,color);
        return image;
    }
};