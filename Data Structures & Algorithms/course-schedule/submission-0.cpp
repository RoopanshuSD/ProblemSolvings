class Solution {
public:
    bool canFinish(int n, vector<vector<int>>& p) {

        vector<int> indeg(n,0);

        vector<vector<int>> adj(n);

        for(vector<int>&edge:p){
            indeg[edge[1]]++;
            adj[edge[0]].push_back(edge[1]);
        }

        queue<int> q;

        for(int i = 0;i<n;i++){
            if(indeg[i]==0){
                q.push(i);
            }
        }

        while(!q.empty()){
            int i = q.front();
            q.pop();

            for(int &nbr:adj[i]){
                indeg[nbr]--;
                if(indeg[nbr]==0){
                    q.push(nbr);
                }
            }
        }

        for(int i = 0;i<n;i++){
            // cout<<indeg[i]<<endl;
            if(indeg[i]!=0){
                return false;
            }
        }

        return true;


    }
};
