class Solution {
public:
int getsum(int i,int j, int n,int m,vector<vector<int>>& matrix,  vector<vector<int>>& dp){
     if(j<0 || j>=m) return INT_MAX;
    if(dp[i][j]!=INT_MAX) return dp[i][j];
    if(i==n-1) return dp[i][j]=matrix[i][j]; //last row rexusive call goes to i+1 out of bounds 

    int a=getsum(i+1,j,n,m,matrix,dp);
    int b=getsum(i+1,j-1,n,m,matrix,dp);
    int c=getsum(i+1,j+1,n,m,matrix,dp);
    return dp[i][j]=matrix[i][j]+min({a,b,c});
}
    int minFallingPathSum(vector<vector<int>>& matrix) {
        //can start from any of teh elemnts of teh first row 
    // so from them the digonally elemnts can overlapp so if we store sum from that elelmnts one time calculated we dont have to calculate again 
    // so memoization dp
    // we will us erecusion first 
    int n=matrix.size();
    int m=matrix[0].size();
    int ans=INT_MAX;
    vector<vector<int>>dp(n,vector<int>(m,INT_MAX));
    for(int j=0;j<m;j++){ //first row elemnts 
      ans=min(ans,getsum(0,j,n,m,matrix,dp));

    }
return ans;
    }
};