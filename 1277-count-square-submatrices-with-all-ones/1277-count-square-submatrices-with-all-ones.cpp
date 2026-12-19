class Solution {
public:
 int getval(int i, int j, vector<vector<int>>& matrix, int m, int n,vector<vector<int>>& dp) {

        // Base cases
        if(i >= m || j >= n) return 0;
        if(dp[i][j]!=-1) return dp[i][j]; // hpw many matrixes are thee from these index including him 
        // 1*1   + ... others if possible
        if(matrix[i][j] == 0) return dp[i][j]=0;
        

        int a = getval(i+1, j, matrix, m, n,dp);
        int b = getval(i, j+1, matrix, m, n,dp);
        int c = getval(i+1, j+1, matrix, m, n,dp);

        return dp[i][j]=1 + min({a, b, c});
    }
    int countSquares(vector<vector<int>>& matrix) {
        //square when row==cols
        // for m*n matrix the maximum square matrix will be a=min(m,n) =  a*a
        //memoization 
        int m=matrix.size();
        int n=matrix[0].size();
        int a=min(m,n);
        int ans=0;
        vector<vector<int>>dp(m,vector<int>(n,-1));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                  if(matrix[i][j]==1) ans+= getval(i, j, matrix, m, n,dp);
                      

                  
            }
        }
        return ans;
    }
};