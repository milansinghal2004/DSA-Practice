// 1260-shift-2d-grid.cpp;leetcode;self;dp

class Solution {
public:
    vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) {
        int m = grid.size();
        int n = grid[0].size();
        int total = m * n;
        
        k %= total;
        vector<vector<int>> ans(m, vector<int>(n));
        
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                int oldI = i * n + j;
                int newI = (oldI + k) % total;

                int newRow = newI / n;
                int newCol = newI % n;
                ans[newRow][newCol] = grid[i][j];
            }
        }
        return ans;
    }
};