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

  //approach 2
//    const int n=nums.size();
//         static int pos[1000001]; //sattis int vector all nums[i] are unique 
//         for(int i=0; i<n; i++)
//             pos[nums[i]]=i; in position arr store pos of nums[i]//element 
//         for(auto& op: operations){
//             nums[pos[op[0]]]=op[1]; // it will give index of stored eleemnt pos[op[0]]
//             pos[op[1]]=pos[op[0]]; no make changes in position array 
//         }
//         return nums;
//     }
    }
};