class Solution {
public:
    int t[101][101];
    int fxn(int i, int j){
        if(i == 0 && j == 0){
            return 1;
        }
        if(i < 0 || j < 0){
            return 0;
        }
        if(t[i][j] != -1){
            return t[i][j];
        }
        int up = fxn(i-1, j);
        int left = fxn(i, j-1);
        t[i][j] =  left + up;
        return t[i][j];
    }
    int uniquePaths(int m, int n) {
        memset(t, -1, sizeof(t));
        return fxn(m-1, n-1);
    }
};