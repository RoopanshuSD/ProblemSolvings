class Solution {
public:
    bool cycle(vector<vector<int>> &adj,vector<bool> &vis,int i,int p){
        vis[i] = true;

        for(int &nbr:adj[i]){
            if(!vis[nbr]){
                if(cycle(adj,vis,nbr,i)){
                    return true;
                }
            }else if(nbr!=p){
                return true;
            }
        }
        return false;
    }
    bool validTree(int n, vector<vector<int>>& p) {
        vector<vector<int>> adj(n);

        for(auto v:p){
            adj[v[0]].push_back(v[1]);
            adj[v[1]].push_back(v[0]);
        }
        vector<bool> vis(n,false);
        if(cycle(adj,vis,0,-1)){
            return false;
        }
        for (bool v : vis) {
            if (!v) return false;
        }
        return true;
    }
};
