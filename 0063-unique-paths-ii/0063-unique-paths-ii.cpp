class Solution {
public:
    int t[101][101];
    int fxn(vector<vector<int>>& obstacleGrid, int i, int j){
        if(i == 0 && j == 0){
            if(obstacleGrid[i][j] != 1) return 1;
            else return 0;
        }
        if(i < 0 || j < 0){
            return 0;
        }
        if(t[i][j] != -1){
            return t[i][j];
        }
        int up = 0, left = 0;
        if(obstacleGrid[i][j] != 1){
            if(i > 0){
                up = fxn(obstacleGrid, i-1, j);
            }
            if(j > 0){
                left = fxn(obstacleGrid, i, j-1);
            }
        }
        else{
            return 0;
        }
        return t[i][j] = up + left;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();
        memset(t, -1, sizeof(t));
        return fxn(obstacleGrid, m-1, n-1);
    }
};