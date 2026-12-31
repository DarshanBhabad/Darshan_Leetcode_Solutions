class Solution {
public:
// we cant use these approach of sliding window when elemnets are -ve we have to go with prefix sum only becoz it will breajk the logic removing element and shinking window might increase the sum due to -v eeleements which fails logic 
  int atMost(vector<int>& nums, int goal) {

        if(goal < 0) return 0;

        int n = nums.size();
        int l = 0;
        int sum = 0;
        int cnt = 0;

        for(int r = 0; r < n; r++) {

            sum += nums[r];

            while(sum > goal) {
                sum -= nums[l];
                l++;
            }

            // All subarrays ending at r will give sum less than goal for sure 
            cnt += (r - l + 1);
        }

        return cnt;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        // //your code goes here
        // //number of subarrays with sum k

        // // we know the formula for subarrays startng with i to j 
        // //i!=0  sum =   prefixsum[j]-prefixsum[i-1]
        // // now hthat sum is k 
        // // ps[i-1]=ps[j]-know
        // // so for whichevevr i's we find ps[i-1] we got ans 
        // int ans=0;
        // int n=nums.size();
        // vector<int>ps(n);
        // ps[0]=nums[0];
        // for(int i=1;i<n;i++){
        //      ps[i]=ps[i-1]+nums[i];
        // }

        // unordered_map<int,int>m;// ps,freq
        // for(int i=0;i<n;i++){
        //     //case 1st with i=0; bcoz for i=0 thereis no i-1 so our fourmula doesnt work
        //     if(ps[i]==goal) ans++;
        //     //case 2
        //     int v=ps[i]-goal;
        //     if(m.find(v)!=m.end()){
        //         ans+=m[v]; //these much st point upto currentindex are there for which 
        //     }
        //     m[ps[i]]++;
        // }
        // return ans;
          return atMost(nums, goal) - atMost(nums, goal - 1);

          // subarray wth goal 2 
          // at most 2 are with sum 0,1,2  and atmost goal-1 = 0,1 so goal-goal-1 = exactly 2

    }
};