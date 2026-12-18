class Solution {
public:

int getvalue(int i, int j, int i1, 
             vector<vector<int>>& grid, int &n, int &m,vector<vector<vector<int>>>& dp) {
//one person doing 2 trips  top to bottom and return  
// return is left/up which ultimately becomes top/down from start 

// for one  forward trip there can be multiple reverse trips 
// as you can imagine number of valid trips from 0,0 to n-1 n-1 will bethere for each start trip 
// all thos ecan result into reverse trips 
// so explore all 4 combinatons 
    // BC: invalid positions
      // Derive j1
    int j1 = i + j - i1;
    if(i >= n || j >= m || i1 >= n || j1 >= m)
        return -1e9;

    // BC: obstacles
    if(grid[i][j] == -1 || grid[i1][j1] == -1)
        return -1e9;

       

    // Destination reached by both
    if(i == n-1 && j == m-1)
        return grid[i][j];

         // Memoization
    if(dp[i][j][i1] != -1) //can derive j1 = i+j-i1
        return dp[i][j][i1];
        //Because we don't need to store a variable whose value we can uniquely calculate from the other variables. storing same info again and again is redaundant 

    // Collect cherries
    int temp = grid[i][j];

    // Don't count the same cell twice
    if(i != i1 || j != j1)
        temp += grid[i1][j1];  

    // Four possible combinations
    int a = getvalue(i, j+1, i1, grid, n, m,dp);

    int b = getvalue(i, j+1, i1+1, grid, n, m,dp);

    int c = getvalue(i+1, j, i1,  grid, n, m,dp);

    int d = getvalue(i+1, j, i1+1, grid, n, m,dp);

     return dp[i][j][i1] = temp + max({a,b,c,d});
}

int cherryPickup(vector<vector<int>>& grid) {

    int n = grid.size();
    int m = grid[0].size();
//to eliminate one dimension from dp 
//4D to #D fidn relation betn satte variables 
//ex.
// //To reach (2,2) from (0,0), you need:
// - 2 DOWN moves (to increase the row from 0 to 2).
// - 2 RIGHT moves (to increase the column from 0 to 2).
//number of moves will be cnstant 
//i.e i+j=i1+j1  
vector<vector<vector<int>>> dp(
        n, vector<vector<int>>(n, vector<int>(n, -1))
    );
    return max(0, getvalue(0, 0, 0,grid, n, m,dp));
}
};

//4D dp 
// int getvalue(int i, int j, int i1, int j1,
//              vector<vector<int>>& grid,
//              int n, int m,
//              vector<vector<vector<vector<int>>>>& dp)


// //int getvalue(int i, int j, int i1, int j1,
//              vector<vector<int>>& grid,
//              int n, int m,
//              vector<vector<vector<vector<int>>>>& dp)