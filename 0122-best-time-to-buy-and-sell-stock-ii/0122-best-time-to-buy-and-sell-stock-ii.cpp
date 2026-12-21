class Solution {
public:
int getval(int i,int buy,vector<int>& prices,vector<vector<int>>& dp,int &n){
    if(i>=n) return 0;
    if(dp[i][buy]!=-1) return dp[i][buy];
int profit=0;
    if(buy==1){ //we can buy share 
    //buy
      int p=-prices[i]+getval(i+1,0,prices,dp,n); // buy removes money from our accnt so - // same i  as on one day we can again buy stock if we sell it on same day 

      //not buy
      int q= getval(i+1,1,prices,dp,n); // 7,1,5,3 // we dont want to buy on day 1 as it will never give pri]ofit 
      profit=max(p,q);

    }
    else{// buy not available either sell or hold
        //sell
        int r=prices[i]+getval(i,1,prices,dp,n);

        //hold
        int s=getval(i+1,0,prices,dp,n);

       profit=max(r,s);
    }
    return dp[i][buy]=profit;
}
    int maxProfit(vector<int>& prices) {
        // you can buy and sell stock multiple times but make sure you hold only one share at given time 
        // in best toime to but s 1  you have only one share of stock for whom you want to cnt vale 
        // here after selling aslo you can buy omn that day or latter and maximizeprofit 

        //lets try recuurion as tehr eare choices buy/ not buy

        //we will denote if we can buy by 1
        // dp state is depeend on buy, notbuy (0,1) for each i 
        int n=prices.size();
vector<vector<int>>dp(n,vector<int>(2,-1));
        return getval(0,1,prices,dp,n); //we can alaways buy first stock
        
    }
};