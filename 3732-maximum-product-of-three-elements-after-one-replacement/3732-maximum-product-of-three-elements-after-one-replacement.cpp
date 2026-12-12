class Solution {
public:
    long long maxProduct(vector<int>& nums) {


        //nlogn
//         //3 numbers so anyhow we can convert their product into +ve 

//         //2 +ve * 105 or tow smallest -ve *105 or biggest +ve * smallest -ve *-105
// int n=nums.size();
// if(n<3) return 0;
// //can do with single queue as well
//         priority_queue<int>pq;//max heap
//         // priority_queue<int,vector<int>,greater<int>>nq;
//         priority_queue<int>nq;
//         for(int i=0;i<n;i++){
//             if(nums[i]>0) pq.push(nums[i]);
//             if(nums[i]<0)nq.push(abs(nums[i]));
//         }

//        int fg=0;
//        int sg=0;
//        int fn=0;
//        int sn=0;
//        if(!pq.empty()){
//         fg=pq.top();
//         pq.pop();
//        }
//        if(!pq.empty()){
//         sg=pq.top();
//         pq.pop();
//        }
//        if(!nq.empty()){
//         fn=nq.top();
//         nq.pop();
//        }
//        if(!nq.empty()){
//         sn=nq.top();
//         nq.pop();
//        }

// long long ans=INT_MIN;
// int m=1e5;
// long long p;
// p=(long long) fg*sg;
// if(p>ans) ans=p;
// p=(long long) fn*sn;
// if(p>ans)ans=p;
// p=(long long) fg*fn;
// if(p>ans)ans=p;
// return ans*1e5;

//nlogn 
//  sort(nums.begin(), nums.end());

//         int n = nums.size();
//         long long M = 100000;

//         long long a = 1LL * nums[0] * nums[1] * M;

//         long long b = 1LL * nums[n-1] * nums[n-2] * M;

//         long long c = 1LL * nums[0] * nums[n-1] * (-M);

//         return max({a, b, c});


//O(n)
//TRACK 4 extremes 
 long long M = 100000;

        long long mn1 = LLONG_MAX, mn2 = LLONG_MAX;
        long long mx1 = LLONG_MIN, mx2 = LLONG_MIN;

        for (int x : nums) {
            // Two smallest
            if (x < mn1) {
                mn2 = mn1;
                mn1 = x;
            }
            else if (x < mn2) {
                mn2 = x;
            }

            // Two largest
            if (x > mx1) {
                mx2 = mx1;
                mx1 = x;
            }
            else if (x > mx2) {
                mx2 = x;
            }
        }

        long long a = mn1 * mn2 * M;
        long long b = mx1 * mx2 * M;
        long long c = mn1 * mx1 * (-M);

        return max({a, b, c});

    }
};