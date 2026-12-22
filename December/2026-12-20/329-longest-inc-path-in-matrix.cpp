// 329-longest-inc-path-in-matrix.cpp;help;leetcode

class Solution {
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        vector<vector<int>> dp(m, vector<int>(n, 0));

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        function<int(int, int)> dfs = [&](int r, int c) {
            if (dp[r][c] != 0) {
                return dp[r][c];
            }

            dp[r][c] = 1;
            for (int i = 0; i < 4; i++) {
                int nr = r + dr[i];
                int nc = c + dc[i];
                if (nr >= 0 && nr < m && nc >= 0 && nc < n &&
                    matrix[nr][nc] > matrix[r][c]) {

                    dp[r][c] = max( dp[r][c], 1 + dfs(nr, nc) );
                }
            }

            return dp[r][c];
        };

        int ans = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                ans = max(ans, dfs(i, j));
            }
        }

        return ans;
    }
};
