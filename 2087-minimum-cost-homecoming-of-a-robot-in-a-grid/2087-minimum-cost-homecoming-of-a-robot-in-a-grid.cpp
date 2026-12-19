class Solution {
public:
    int minCost(vector<int>& startPos, vector<int>& homePos, vector<int>& rowCosts, vector<int>& colCosts) {
        int ans = 0;

        int i = startPos[0];
        int j = startPos[1];

        int h = homePos[0];
        int g = homePos[1];
//GREEDY  cost will be same for cols and rows 
// so min cost rowsie then col wise or colwise then rowise
        while(i < h) {
            i++;
            ans += rowCosts[i];
        }

        while(i > h) {
            i--;
            ans += rowCosts[i];
        }

        while(j < g) {
            j++;
            ans += colCosts[j];
        }

        while(j > g) {
            j--;
            ans += colCosts[j];
        }

        return ans;
    }
};




// class Solution {
// public:
// int getvalue(int i,int j,int& h,int& g,vector<int>& rowCosts, vector<int>& colCosts,int &m,int &n,vector<vector<int>>&dp){
//      if(i == h && j == g) return 0;
// if(dp[i][j]!=-1) return dp[i][j];
//         int a = 1e9, b = 1e9, c = 1e9, d = 1e9;

//         // Down
//         if(i < h)
//             a = rowCosts[i+1] + getvalue(i+1,j,h,g,rowCosts,colCosts,m,n,dp);

//         // Up
//         if(i > h)
//             b = rowCosts[i-1] + getvalue(i-1,j,h,g,rowCosts,colCosts,m,n,dp);

//         // Right
//         if(j < g)
//             c = colCosts[j+1] + getvalue(i,j+1,h,g,rowCosts,colCosts,m,n,dp);

//         // Left
//         if(j > g)
//             d = colCosts[j-1] + getvalue(i,j-1,h,g,rowCosts,colCosts,m,n,dp);
//             // all those who not contributed to minimizing teh woindow to reach home will ahve value 1e9
//             //for others we will get path for sure 
//         //as we compacting teh window

//         return dp[i][j]=min({a,b,c,d});
    
// }
//     int minCost(vector<int>& startPos, vector<int>& homePos, vector<int>& rowCosts, vector<int>& colCosts) {
//         int m=rowCosts.size();
//         int n=colCosts.size();
//         int c=0;
//         vector<vector<int>>dp(m,vector<int>(n,-1));
//         int i=startPos[0];
//         int j=startPos[1];
//         int h=homePos[0];
//         int g=homePos[1];
//        return  getvalue(i,j,h,g,rowCosts,colCosts,m,n,dp);
//     }
// };