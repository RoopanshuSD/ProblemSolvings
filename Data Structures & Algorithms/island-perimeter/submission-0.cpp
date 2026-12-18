class Solution {
   public:
    int d[4][2] = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};
    int dfs(vector<vector<int>>& grid, vector<vector<bool>>& vis, int i, int j) {
        int n = grid.size();
        int m = grid[0].size();
        vis[i][j] = true;
        int contri = 4;
        for (int k = 0; k < 4; k++) {
            int n_i = i + d[k][0];
            int n_j = j + d[k][1];

            if (n_i >= 0 && n_i < n && n_j >= 0 && n_j < m && grid[n_i][n_j]==1) {
                contri--;
                if(vis[n_i][n_j]==false){
                    contri+=dfs(grid,vis,n_i,n_j);
                }
            }
        }
        return contri;
    }
    int islandPerimeter(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<bool>> vis(n, vector<bool>(m, false));
        // int perimeter = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1) {
                    return dfs(grid, vis, i, j);
                }
            }
        }
        return 0;
    }
};