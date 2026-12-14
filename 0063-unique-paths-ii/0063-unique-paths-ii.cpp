class Solution {
public:
int getpaths(int i,int j,int m,int n,vector<vector<int>>& obstacleGrid,vector<vector<int>>&dp){
    if(i>=m || j>=n || obstacleGrid[i][j]==1) return 0;
    if(i==m-1 && j==n-1) return 1;//path found
    if(dp[i][j]!=-1) return dp[i][j];
//down move 
int p=getpaths(i+1,j,m,n,obstacleGrid,dp);
int q=getpaths(i,j+1,m,n,obstacleGrid,dp);
return dp[i][j]=p+q;
}
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m=obstacleGrid.size();
        int n=obstacleGrid[0].size();
        vector<vector<int>>dp(m,vector<int>(n,-1));
       return  getpaths(0,0,m,n,obstacleGrid,dp);
    }
};