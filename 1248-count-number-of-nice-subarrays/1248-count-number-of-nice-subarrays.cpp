class Solution {
public:
int atmost(vector<int>& nums, int k){
    int l=0;
    int ans=0;
    int cnt=0;
    int n=nums.size();
    for(int r=0;r<n;r++){
        if(nums[r]%2!=0) cnt++;
        while(cnt>k){
            if(nums[l]%2!=0) cnt--;
            l++;

        }
        ans+=(r-l+1);
    }
    return ans;
}
    int numberOfSubarrays(vector<int>& nums, int k) {
        //we cant dirrectly use sliding window  to get  exactly k odds subaars as  01010  after 1 we shrink window which will miss suarrasy 01010
        //so exaclty k=atmostk-atmostk-1
       // subarrasy with at most k odds 0,1,2,;..k - aub with at most k-1 odds 0,1,2,,...k-1
        return atmost(nums,k)-atmost(nums,k-1);
    }
};