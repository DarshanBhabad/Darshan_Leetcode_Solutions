class Solution {
public:
// int ans=0;
// void getval(int i,vector<int>& nums,int temp,int n){
//     //bc
//     if(i>=n){
//         ans=max(ans,temp);
//         return;
//     }
//     //rob current house //adjacent can't be robbed
//     getval(i+2,nums,temp+nums[i],n);
//     getval(i+1,nums,temp,n);//not rob

// }

//can write tehse as

int getval(int i,vector<int>& nums,int n,vector<int>&dp){
    //bc
     if(i >= n) return 0;
    if(dp[i]!=-1) return dp[i];
    //rob current house //adjacent can't be robbed
   int f=  nums[i] + getval(i+2,nums,n,dp);
  int s=  getval(i+1,nums,n,dp);//not rob
  return dp[i]=max(f,s); //optimal value

}


    int rob(vector<int>& nums) {
        //to get maximum amount either start with first house or 2nd house 
//recursion 
//houses are in st line we have 2 choices .. eiitehr rob or not rob 
// if rob adjacent can be robbeed

//tc=2^n exponential 
int n=nums.size();
// int ans=0;


//overlapping subporlems tle so dp 
// memoization
vector<int>dp(n,-1);
  return getval(0,nums,n,dp);
// return ans;






//won't work ex 2,1,1,2

// int n=nums.size();
// int ans=0;
// for(int i=0;i<n;i+=2){
//     ans+=nums[i];
// }
// int p=0;

// for(int i=1;i<n;i+=2){
// p+=nums[i];
// }
// return max(ans,p);

    }
};