class Info{
    int r;
    int c;
    int stp;
    Info(int r,int c,int stp){
        this.r=r;
        this.c=c;
        this.stp=stp;
    }
}
class Solution {

    public int[][] updateMatrix(int[][] mat) {
        int m=mat.length;
        int n=mat[0].length;

        Queue<Info>pq = new LinkedList<>();

        int[][] vis=new int[m][n];
        int[][] ans=new int[m][n];
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(mat[i][j]==0){
                    pq.offer(new Info(i,j,0));
                    vis[i][j]=1;
                }
            }
        }

        int row[]={-1,1,0,0};
        int col[]={0,0,-1,1};

        while(!pq.isEmpty()){
            
             Info f=pq.poll();

             int r=f.r;
             int c=f.c;
             int stp=f.stp;

             for(int a=0;a<4;a++){
                int nr=r+row[a];
                int nc=c+col[a];
                if(nr>=0&&nr<m&&nc>=0&&nc<n&&vis[nr][nc]==0&&mat[nr][nc]==1){
                    pq.offer(new Info(nr,nc,stp+1));
                    vis[nr][nc]=1;
                    ans[nr][nc]=stp+1;
                }

             }

        }
        return ans;
    }
}