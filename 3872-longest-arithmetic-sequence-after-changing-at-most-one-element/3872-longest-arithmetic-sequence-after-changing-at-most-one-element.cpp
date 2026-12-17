class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        // just like lognest sequence of non decreasing  with one rplacement
        //prefix , suffix suarrays 
        // IF multiple rchocies are there are leads to multiple subproblems use recusion dp 
        //for array problems , mostly noy subarray problems 
        // else for subarry problems , sequence matters use , map , prefix , suffix methods, sliding window,
        //contributions by next greater , prev greater 

        //O(N)
      
        int n = nums.size();

        if(n <= 2) return n;

        vector<pair<int,int>> prefix(n);
        vector<pair<int,int>> suffix(n);

        prefix[0] = {0, 0};
        prefix[1] = {1, nums[1] - nums[0]};

        for(int i = 2; i < n; i++) {
            int diff = nums[i] - nums[i-1];

            if(diff == prefix[i-1].second)
                prefix[i].first = prefix[i-1].first + 1;
            else
                prefix[i].first = 1;

            prefix[i].second = diff;
        }

        suffix[n-1] = {0, 0};
        suffix[n-2] = {1, nums[n-1] - nums[n-2]};

        for(int i = n-3; i >= 0; i--) {
            int diff = nums[i+1] - nums[i];

            if(diff == suffix[i+1].second)
                suffix[i].first = suffix[i+1].first + 1;
            else
                suffix[i].first = 1;

            suffix[i].second = diff;
        }

        int ans = 2;

        for(int i = 0; i < n; i++) {

            if(i == 0) {
                ans = max(ans, suffix[i+1].first + 2); //+2 as we are counting eelemnts //subarrays
            }
            else if(i == n-1) {
                ans = max(ans, prefix[i-1].first + 2);
            }
            else {
                // Extend left
                ans = max(ans, prefix[i-1].first + 2);

                // Extend right
                ans = max(ans, suffix[i+1].first + 2);

                // Merge left and right
                int diff = nums[i+1] - nums[i-1];

                if(diff % 2 == 0) {
                    diff /= 2;

                    int left = 1;
                    int right = 1;

                    if(prefix[i-1].second == diff)
                        left += prefix[i-1].first;

                    if(suffix[i+1].second == diff)
                        right += suffix[i+1].first;

                    ans = max(ans, left + right + 1);
                }
            }
        }

        return ans;
    }
};