class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        // int n=nums.size();
        // //TC=O(N) sc=O(n)
        // unordered_map<int,int>m;
        // vector<int>ans;
        // //can also use sorting and counting 
        // for(int i=0;i<nums.size();i++){
        //          m[nums[i]]++;
                 
        // }
        // for(auto &it:m){
        //     if(it.second>n/3) ans.push_back(it.first);
        // }
        // return ans;

        //cc=O(logn) tc=O(1) except ans vector bno map
        vector<int>ans;
        int n=nums.size();
        sort(nums.begin(),nums.end());
        if(n<=1) return nums;
        
        int c=1;
        if(c>n/3) ans.push_back(nums[0]);
        for(int i=1;i<n;i++){
               if(nums[i]==nums[i-1]){
                c++;
                
               }
               
               else c=1;

               if(c==n/3+1 ) ans.push_back(nums[i]); //greater than n/3
               

               
                
        }
        return ans;
    }
};