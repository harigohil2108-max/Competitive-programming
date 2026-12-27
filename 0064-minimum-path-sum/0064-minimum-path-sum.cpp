class Solution {
public:
    int helper(vector<vector<int>>& grid,int i,int j,vector<vector<int>> &dp){
        int m = grid.size();
        int n = grid[0].size();//col
        if(i==m-1 && j==n-1){
            return grid[i][j];
        }
        if(dp[i][j]!=-1)return dp[i][j];
        int right = INT_MAX,down = INT_MAX;
        if(j<n-1)right = helper(grid,i,j+1,dp);
        if(i<m-1)down =  helper(grid,i+1,j,dp);

        dp[i][j]= grid[i][j]+ min(down,right);
        return dp[i][j];
    }
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();//col
        vector<vector<int>> dp(m,vector<int>(n,-1));
        return helper(grid,0,0,dp);
    }
};