class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        
        //using priority queue
        priority_queue<int>pq; //maxheap
        for(int i=0;i<nums.size();i++){
            pq.push(nums[i]);
        }
        int ans=-1;
        while(k>0){
            ans=pq.top();
            pq.pop();
            
            k--;
        }
        return ans;
    }
};