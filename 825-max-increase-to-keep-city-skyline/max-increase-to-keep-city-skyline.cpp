class Solution {
public:
    int maxIncreaseKeepingSkyline(vector<vector<int>>& grid) {
        vector<int> minRow(grid.size());
        vector<int> minCol(grid.size());
        for(int i =0;i<grid.size();i++){
            for(int j=0;j<grid.size();j++){
                minRow[i] = max(grid[i][j],minRow[i]);
                minCol[j] = max(grid[i][j],minCol[j]);
            }
        }
        int ans = 0;
        for(int i =0;i<grid.size();i++){
            for(int j =0;j<grid.size();j++){
                int change = min(minRow[i],minCol[j]);
                if(grid[i][j]<change){
                    ans+= change - grid[i][j];
                }
            }
        }

        return ans;
    }
};