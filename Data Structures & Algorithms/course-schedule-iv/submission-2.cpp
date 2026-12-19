class Solution {
public:
    void dfs(int i,int node,vector<vector<bool>> &premap,vector<vector<int>> &adj){
        premap[i][node] = true;
        for(auto nbr:adj[node]){
            if(!premap[i][nbr]){
                dfs(i,nbr,premap,adj);
            }
        }
    }
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        vector<vector<bool>> premap(numCourses,vector<bool>(numCourses,false));
        vector<vector<int>> adj(numCourses);
        for(auto edge:prerequisites){
            adj[edge[0]].push_back(edge[1]);
        }
        for(int i = 0;i<numCourses;i++){
            dfs(i,i,premap,adj);
        }
        vector<bool> ans;
        for(auto &q:queries){
            ans.push_back(premap[q[0]][q[1]]);
        }
        return ans;
    }
};

