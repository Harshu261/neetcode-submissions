class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int perimeter = 0;
        int m = grid.size(); int n = grid[0].size();
        for (int i = 0 ; i < m ; i++){
            for (int j = 0 ; j < n;j++){
                if (grid[i][j] == 1) {
                perimeter += 4;
                    if (j > 0 && grid[i][j-1] == 1) perimeter--;
                    if (j+1 < n &&grid[i][j+1] == 1) perimeter--;
                    if (i+1 < m && grid[i+1][j] == 1) perimeter--;
                    if (i > 0 && grid[i-1][j] == 1) perimeter--;
                }
            }
        }
        return perimeter;
    }
};