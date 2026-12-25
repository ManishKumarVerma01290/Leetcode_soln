class Solution {
public:
    int t[101][101];
    bool vis[101][101];

    int fxn(vector<vector<int>>& matrix, int i, int j) {
        int n = matrix.size();

        if(j < 0 || j >= n) return 1e9;

        if(i == n-1) {
            return matrix[i][j];
        }

        if(vis[i][j]) {
            return t[i][j];
        }

        int ld = fxn(matrix, i+1, j-1);
        int d = fxn(matrix, i+1, j);
        int rd = fxn(matrix, i+1, j+1);

        vis[i][j] = true;

        return t[i][j] = matrix[i][j] + min({ld, d, rd});
    }

    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();

        memset(vis, false, sizeof(vis));

        int ans = INT_MAX;

        for(int j = 0; j < n; j++) {
            ans = min(ans, fxn(matrix, 0, j));
        }

        return ans;
    }
};