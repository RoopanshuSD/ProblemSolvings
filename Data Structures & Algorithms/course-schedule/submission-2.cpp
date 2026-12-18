class Solution {
public:
    bool dfs(vector<vector<int>> &adj,vector<int> &vis,int i){
        vis[i] = 1;

        for(int &nbr:adj[i]){
            if(vis[nbr]==0){
                if(!dfs(adj,vis,nbr)){
                    return false;
                }
            }else if(vis[nbr]==1){
                return false;
            }
        }
        vis[i] = 2;
        return true;

    }
    bool canFinish(int n, vector<vector<int>>& p) {

        vector<vector<int>> adj(n);
        // 0 = unvisited, 1 = visiting, 2 = visited
        vector<int> vis(n,false);

        for(auto v:p){
            adj[v[0]].push_back(v[1]);
        }

        for(int i = 0;i<n;i++){
            if(!vis[i]){
                if(!dfs(adj,vis,i)){
                    return false;
                }
            }
        }

        return true;

    }
};
