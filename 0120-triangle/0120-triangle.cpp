class Solution {
public:
int getsum(int i,int j,int n,vector<vector<int>>& triangle,vector<vector<int>>& dp){
       if(i>=n) return INT_MAX; //out of bounds
    
       if(dp[i][j]!=INT_MAX) return dp[i][j];
       if(i==n-1) return triangle[i][j]; // bcoz when we are at last row we can't access i+1 and also if try and do will gate INT_MAX which is  not fit in integer type 
       int a=triangle[i][j]+getsum(i+1,j,n,triangle,dp); //next roe idex j
       int b=triangle[i][j]+getsum(i+1,j+1,n,triangle,dp); //next row index j+1;
       //dont worry abt column out of bound sas if i<n there has to have those colunmns as it is a triansgle

       return dp[i][j]=min(a,b);

}
    int minimumTotal(vector<vector<int>>& triangle) {
        //same as previosu question 
        // optimal substructure from calls to i and i+1 we store min value and also overlapping subarrays so 
        // we can use dp in here
       // last row will have most number of columns so we will keep dp sisze of taht much nig 
       int n=triangle.size();
       int m=triangle.back().size();
vector<vector<int>>dp(n,vector<int>(m,INT_MAX));
       
       return getsum(0,0,n,triangle,dp);
    }
};