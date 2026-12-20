class Solution {
    public boolean canFinish(int numCourses, int[][] prerequisites) {
        ArrayList<ArrayList<Integer>>adj=new ArrayList<>();
        int[] deg=new int[numCourses];
        for(int i=0;i<numCourses;i++)adj.add(new ArrayList<>());
        for(int[] it:prerequisites){
            
            adj.get(it[1]).add(it[0]);
            deg[it[0]]++;
        }   
        Queue<Integer>qp=new LinkedList<>();
        for(int i=0;i<numCourses;i++){
            if(deg[i]==0)qp.offer(i);
        }
        int cnt=0;
        while(!qp.isEmpty()){
            int f=qp.poll();
            
            cnt++;
            for(int it:adj.get(f)){
                deg[it]--;
                if(deg[it]==0)qp.offer(it);
            }
        }
        return cnt==numCourses?true:false;
    }
}