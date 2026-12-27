class Solution {
public:
    int n, m;
    int dfs(int r, int c, vector<vector<int>>& matrix, vector<vector<int>>& dp){

        if(dp[r][c] != 0){
            return dp[r][c];
        }

        int ans = 1;
        int dr[] = {1,-1,0,0};
        int dc[] = {0,0,1,-1};

        for(int i=0; i<4; i++){
            int nr = r + dr[i];
            int nc = c + dc[i];

            if(nr>=0 && nr<n && nc>=0 && nc<m && matrix[nr][nc] > matrix[r][c]){
                ans = max(ans, 1+dfs(nr, nc, matrix, dp));
            }
        }
        return dp[r][c] = ans;
    }
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        n = matrix.size();
        m = matrix[0].size();

        vector<vector<int>> dp(n, vector<int>(m));
        int result = 0;

        for(int i = 0; i<n; i++){
            for(int j=0; j<m; j++){
                result = max(result, dfs(i, j, matrix, dp));
            }
        }
        return result;
    }
};
