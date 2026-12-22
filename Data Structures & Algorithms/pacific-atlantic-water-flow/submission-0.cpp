class Solution {
public:
    vector<vector<int>> directions = {{1,0}, {-1,0}, {0,1}, {0,-1}};

    void dfs(vector<vector<int>>& heights, int i, int j, int prev, vector<vector<bool>>&visited){

        if(i<0 || i>= heights.size() || j<0 || j>=heights[0].size()){
            return;
        }
        if(heights[i][j] < prev || visited[i][j]){
            return;
        }
        visited[i][j] = true;

        for(auto &dir : directions){
            int i_ = i + dir[0];
            int j_ = j + dir[1];

            dfs(heights, i_, j_, heights[i][j], visited);
        }

    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();

        vector<vector<int>> result;
        vector<vector<bool>> pV(m, vector<bool>(n, false));
        vector<vector<bool>> aV(m, vector<bool>(n, false));

        //top and bottom
        //top - pacific
        // botoom -  atlantic
        for(int j=0; j<n; j++){
            dfs(heights, 0, j, INT_MIN, pV); // -> top
            dfs(heights, m-1, j, INT_MIN, aV); // -> bottom
        }

        // left and right
        for(int i=0; i<m; i++){
            dfs(heights, i, 0, INT_MIN, pV);
            dfs(heights, i, n-1, INT_MIN, aV);
        }

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(aV[i][j] && pV[i][j]){
                    result.push_back({i,j});
                }
            }
        }
        return result;
    }
};
