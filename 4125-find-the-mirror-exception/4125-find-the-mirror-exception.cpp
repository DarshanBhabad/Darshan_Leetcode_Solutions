class Solution {
public:
    int findMirrorException(vector<int>& nums) {
int n=nums.size();
        unordered_set<int>s;
        int ans=0;
        for(int i=0;i<nums.size();i++){
            s.insert(nums[i]);
            
        }
        //ytc= O(n*d)
        for(int i=0;i<n;i++){
            int rev=0;
            int temp=nums[i];
            while(temp!=0){
               int rem=temp%10;
                rev=rev*10+rem;
                temp/=10;
            }
            if(s.find(rev)==s.end()) ans=nums[i];
            
        }
        if(ans==0) return -1;
        return ans;
    }
};