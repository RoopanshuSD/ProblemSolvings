class Solution {
public:
    vector<int> findOrder(int n, vector<vector<int>>& p) {
        vector<int> indeg(n,0);
        // vector<bool> vis(n,false);
        vector<vector<int>> adj(n);
        for(auto &v:p){
            adj[v[0]].push_back(v[1]);
            indeg[v[1]]++;
        }

        queue<int> q;

        for(int i = 0;i<n;i++){
            if(indeg[i]==0){
                q.push(i);
            }
        }
        vector<int> ans;
        while(!q.empty()){
            int i = q.front();
            q.pop();
            ans.push_back(i);
            for(int &nbr:adj[i]){
                indeg[nbr]--;
                if(indeg[nbr]==0){
                    q.push(nbr);
                }
            }
        }

        for(int i = 0;i<n;i++){
            if(indeg[i]!=0){
                return {};
            }
        }

        reverse(ans.begin(),ans.end());
        return ans;
    }
};
