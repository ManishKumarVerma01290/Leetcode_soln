class Solution {
public:
    int t[101][101];
    int fxn(vector<vector<int>>& obstacleGrid, int m, int n){
        t[0][0] = 1;
        if(obstacleGrid[m][n] == 1){
            return 0;
        }
        for(int i = 0; i <= m; i++){
            for(int j = 0; j <= n; j++){
                if(obstacleGrid[i][j] == 1){
                    t[i][j] = 0;
                    continue;
                }
                if(i == 0 && j == 0){
                    continue;
                }
                int up = 0, left = 0;
                if(i > 0) up = t[i-1][j];
                if(j > 0) left = t[i][j-1];
                t[i][j] = up + left;
            }
        }
        return t[m][n];
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();
        memset(t, -1, sizeof(t));
        return fxn(obstacleGrid, m-1, n-1);
    }
};