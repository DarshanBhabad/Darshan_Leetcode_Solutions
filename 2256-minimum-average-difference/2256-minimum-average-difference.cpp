class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        //prefix and suffix sum 
        
        int n=nums.size();
        vector<long long>suffix(n);
        long long sum=0;
        for(int i=n-1;i>=0;i--){
            sum+=nums[i];
            suffix[i]=sum;

        }
long long s=0;
int avgdiff=INT_MAX;
int ans=0;
        for(int i=0;i<n;i++){
             s+=nums[i];
             long long p=suffix[i]-nums[i];
             long long ad;
             if(i==n-1)  ad=s/(i+1); //rv will be 0;
             else ad=abs(s/(i+1)-p/(n-i-1));
             if(ad<avgdiff) {
                avgdiff=ad;
                ans=i;
             }
        }
        return ans;
    }
};