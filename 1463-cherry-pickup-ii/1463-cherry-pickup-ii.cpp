class Solution {
public:

int getvalue(int i,int j, int i1,int j1,vector<vector<int>>& grid,int &n,int &m,vector<vector<vector<int>>> &dp){
     if(i>=n || j>=m || i1>=n || j1>=m||i<0||j<0||i1<0||j1<0) return 0;
 int cherries = grid[i][j]; //1 =cherry 0 = no cherry
 //reaching at last cell not important just preveny t the out o bound aceess
//both moves simultaneously


 if(dp[i][j][j1] != -1)
        return dp[i][j][j1];

    if(j != j1) //both at different cells j's will be diffrenet 
        cherries += grid[i1][j1];

    int maxi = 0;
//all 9 combinations 3*3  both have 3 ways of moving -1+1+0 
    for(int dj1=-1; dj1<=1; dj1++) {
        for(int dj2=-1; dj2<=1; dj2++) {

            int ans = getvalue(i+1, j+dj1,
                               i1+1, j1+dj2,
                               grid,n,m,dp);

            maxi = max(maxi,ans);
        }
    }

    return dp[i][j][j1]=cherries + maxi;  
}


    int cherryPickup(vector<vector<int>>& grid) {
        // recusrion multiple ways ,choices, options 
        //both robots can use same dp memoization 
        //recusrion \(O(9^n)\). memoization O(n*m*m*9)
        int n=grid.size();
        int m=grid[0].size();
        //3D dp as dp[i][j][j1]

// You don't need i1 in the DP because both robots always move to the same row.
// we need to store for both robots at same time i will be sam efor both
vector<vector<vector<int>>> dp(
        n, vector<vector<int>>(
            m, vector<int>(m,-1)
        )
    );
       return getvalue(0,0,0,m-1,grid,n,m,dp);
    }
};