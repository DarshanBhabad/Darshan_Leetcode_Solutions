class Solution {
public:
int getsize(int i,int j,string &text1,string &text2,int &n,int &m,vector<vector<int>>&dp){
    //bc
    if(i>=n || j>=m) return 0;
if(dp[i][j]!=-1) return dp[i][j];
    //bc 
    if(text1[i]==text2[j]) return dp[i][j]= 1+ getsize(i+1,j+1,text1,text2,n,m,dp);

    //not match 
   int a= getsize(i+1,j,text1,text2,n,m,dp);
   int b= getsize(i,j+1,text1,text2,n,m,dp);
   return dp[i][j]=max(a,b);// maximum subsequqce size from i,j
}
    int longestCommonSubsequence(string text1, string text2) {
        
       //recursive solution  = tc=2^(m+n)
       // two things will happene 
       // eitehr charcter matches or not matches 
       int n=text1.size();
       int m=text2.size();
    vector<vector<int>> dp(n, vector<int>(m, -1));
      return  getsize(0,0,text1,text2,n,m,dp);
    }
};