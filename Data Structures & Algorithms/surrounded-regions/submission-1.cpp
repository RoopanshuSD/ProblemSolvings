class Solution {
   public:
    void solve(vector<vector<char>>& grid) {
        
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<bool>> vis(n, vector<bool>(m, false));

        queue<pair<int, int>> q;

        for (int i = 0; i < n; i++) {
            if(grid[i][0]=='O'){
                q.push({i, 0});
                vis[i][0] = true;
                grid[i][0] = 'o';
            }
            if(grid[i][m-1]=='O'){
                q.push({i, m-1});
                vis[i][m-1] = true;
                grid[i][m-1] = 'o';
            }
        }
        for (int i = 0; i < m; i++) {
            if(grid[0][i]=='O'){
                q.push({0, i});
                vis[0][i] = true;
                grid[0][i] = 'o';
            }
            if(grid[n-1][i]=='O'){
                q.push({n-1, i});
                vis[n-1][i] = true;
                grid[n-1][i] = 'o';
            }
        }

        int d[4][2] = {{-1,0},{1,0},{0,-1},{0,1}};

        while (!q.empty()) {
            auto [i, j] = q.front();
            q.pop();

            for (int k = 0;k<4;k++){
                int ni = i  + d[k][0];
                int nj = j  + d[k][1];
                if(ni>=0&&ni<n&&nj>=0&&nj<m&&grid[ni][nj]=='O'&&!vis[ni][nj]){
                    vis[ni][nj] = true;
                    grid[ni][nj] = 'o';
                    q.push({ni,nj});
                }
            }

        }

        for(int i = 0;i<n;i++){
            for(int j = 0;j<m;j++){
                if(grid[i][j]=='O'){
                    grid[i][j] = 'X';
                }else if(grid[i][j]=='o'){
                    grid[i][j]='O';
                }
            }
        }


    }
};
