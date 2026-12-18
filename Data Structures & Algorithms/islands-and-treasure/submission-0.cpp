class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        
        int d[4][2] = {{-1,0},{1,0},{0,-1},{0,1}};
        
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<bool>> vis(n,vector<bool>(m,false));

        queue<tuple<int,int,int>> q;

        for(int i = 0;i<n;i++){
            for (int j = 0;j<m;j++){
                if(grid[i][j]==0){
                    q.push({i,j,0});
                }
            }
        }

        while(!q.empty()){
            
            auto [i,j,l] = q.front();
            q.pop();

            for(int k = 0;k<4;k++){
                int ni = i + d[k][0];
                int nj = j + d[k][1];

                if(ni>=0 && ni<n && nj>=0 && nj<m && grid[ni][nj]==INT_MAX && !vis[ni][nj]){
                    grid[ni][nj] = l+1;
                    vis[ni][nj] = true;
                    q.push({ni,nj,l+1});
                }
            }

        }

    }
};
