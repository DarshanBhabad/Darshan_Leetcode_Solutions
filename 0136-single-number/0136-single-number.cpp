class Solution {
public:
    int singleNumber(vector<int>& nums) {
        //your code goes here
        //will use xor operator 
        int m=0;
        //0^a=a a^a =0
        for(int i=0;i<nums.size();i++){
            m^=nums[i];
        }
        return m;
    }
};