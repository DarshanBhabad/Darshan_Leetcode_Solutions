class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        
        int n=nums.size();
        if(n==1) return 1;
    // we will solve it by prefix suffix
    // prefix will store the longest non decreaseing order till i 
    // and suffix will store longest non decresing from i
    // we can alaways replace ith eleemnt 
  vector<int>prefix(n);
  vector<int>suffix(n);
  prefix[0]=1;
  for(int i=1;i<n;i++){
      if(nums[i]>=nums[i-1]) prefix[i]=prefix[i-1]+1;
      else prefix[i]=1;
  }
  suffix[n-1]=1;
  for(int i=n-2;i>=0;i--){
      if(nums[i]<=nums[i+1]) suffix[i]=suffix[i+1]+1;
      else suffix[i]=1;
  }

  int ans=1;
  //try to replace each eelemnt and fins whaere we get teh maximum ans
  for(int i=0;i<n;i++){
         //edge cases
         if(i==0) ans=max(ans,suffix[i+1]+1); // adjust i
         else if(i==n-1)ans=max(ans,prefix[i-1]+1);

         else{
            
            ans=max(ans,suffix[i+1]+1); 
            ans=max(ans,prefix[i-1]+1);
            // if possible to merge right and left 
            if(nums[i-1]<=nums[i+1]) ans=max(ans,prefix[i-1]+1+suffix[i+1]);
           
         }
  }

return ans;
    }
};