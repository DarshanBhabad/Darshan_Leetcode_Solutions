class Solution {
public:
    int maxProfit(vector<int>& prices) {
        //no profit only loss then return 0;
        //find the greatest number from back
        int n=prices.size();
        // vector<int>v(n);
        // v[n-1]=0; //profit when we buy at last 
        // int mx=v[n-1];
        int mx=0;
int ans=0;
        for(int j=n-1;j>=0;j--){
             mx=max(mx,prices[j]);
             if(prices[j]<mx){
                ans=max(ans,mx-prices[j]);
               
             }
             // mx will have max value from future till current index 
            
            
        }
        return ans;
    }
};