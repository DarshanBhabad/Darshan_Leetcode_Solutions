class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>m;
        int n=nums.size();
        int k=operations.size();
        for(int i=0;i<n;i++){
            m[nums[i]]=i;
        }
  for(auto &o:operations){
    //o[0] will always b etehre so no need to use find function
    int p=m[o[0]]; //index 
    m.erase(o[0]); //remove key
    m[o[1]]=p;//new eleemnt mapped at sam eindex

  }
 for(auto &it:m){ //iterator on map m.begin()
   nums[it.second]=it.first;

 }
  return nums;
    }
};