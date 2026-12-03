class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int n=nums.size();
        int me=INT_MIN;
        int mi=-1;
        for(int i=0;i<n;i++){
            if(nums[i]>me){
             mi=i;
             me=nums[i];
            } 
        }

        for(int i=0;i<n;i++){
            if(i!=mi &&me<nums[i]*2 ) return -1;
        }
        return mi;

        //
    }
};