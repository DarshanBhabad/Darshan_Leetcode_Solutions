class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n=nums.size();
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
    }
};