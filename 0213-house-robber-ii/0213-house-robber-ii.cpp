class Solution {
public:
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
       // cicle + /n  and for -  n+i-val/n;

int n=nums.size();
// int ans=0;


//overlapping subporlems tle so dp 
// memoization
//in circular 1st and last house are adjacent 

//edge case 
  if(n == 1) return nums[0];
 // Case 1: Exclude last house

        vector<int> dp1(n, -1);
        int a = getval(0, nums, n-1, dp1);

        // Case 2: Exclude first house
        vector<int> dp2(n, -1);
        int b = getval(1, nums, n, dp2);

        return max(a, b);






    }
};