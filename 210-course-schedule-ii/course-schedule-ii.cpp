class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>>adj(numCourses,vector<int>());
        vector<int>deg(numCourses,0);
        for(auto it:prerequisites){
            int u=it[0];
            int v=it[1];
            adj[v].push_back(u);
            deg[u]++;
        }
        queue<int>qp;
        for(int i=0;i<numCourses;i++){
            if(deg[i]==0)qp.push(i);
        }
        vector<int>ans;
        while(!qp.empty()){
            int f=qp.front();
            qp.pop();
            ans.push_back(f);
            for(int it:adj[f]){
                deg[it]--;
                if(deg[it]==0)qp.push(it);
            }
        }
        if(ans.size()==numCourses)return ans;
        return {};
    }
};