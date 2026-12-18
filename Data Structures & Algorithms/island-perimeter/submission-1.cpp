class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int perimeter = 0;
        for(int i = 0;i<n;i++){
            for(int j = 0;j<m;j++){
                if(!grid[i][j]) continue;
                perimeter+=4;
                if(i&&grid[i-1][j]){
                    perimeter-=2;
                }
                if(j&&grid[i][j-1]){
                    perimeter-=2;
                }
            }
        }
        return perimeter;
    }
};