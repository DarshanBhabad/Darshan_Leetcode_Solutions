class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n=nums.size();
        //TC=O(N) sc=O(n)
        unordered_map<int,int>m;
        vector<int>ans;
        //can also use sorting and counting 
        for(int i=0;i<nums.size();i++){
                 m[nums[i]]++;
                 
        }
        for(auto &it:m){
            if(it.second>n/3) ans.push_back(it.first);
        }
        return ans;

        //cc=O(logn) tc=O(1) except ans vector bno map
        sort(nums.begin(),nums.end());
        if(n<=1) return {};
        int c=1;
        for(int i=1;i<n;i++){
               if(nums[i]==nums[i-1]){
                c++;
                if(c>n/3) ans.push_back(nums[i]);
                while(nums[i]==nums[i-1]){
                    continue;
                }
               }
               else c=1;

               
                
        }
    }
};