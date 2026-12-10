class Solution {

    void dfs(ArrayList<ArrayList<Integer>> adj,int [] vis,int i){
        vis[i]=1;

        for(int it:adj.get(i)){
            if(vis[it]==0)dfs(adj,vis,it);
        }
    }
    public int findCircleNum(int[][] isConnected) {
        int n=isConnected.length;
        ArrayList<ArrayList<Integer>>adj = new ArrayList<>();
        for(int i=0;i<n;i++){
            adj.add(new ArrayList<>());
        }

        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(isConnected[i][j]==1){
                    adj.get(i).add(j);
                    adj.get(j).add(i);
                }
            }
        }

        int[] vis=new int[n];
        int ans=0;
        
        for(int i=0;i<n;i++){
               
                if(vis[i]==0){
                    dfs(adj,vis,i);
                    ans++;
                }
                
               
        }
        return ans;
    }
}