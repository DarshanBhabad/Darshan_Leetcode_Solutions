class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
       
       //we have  abrute force approch for each window traverse and get the maximum 
       //TC= O(n*k)
       // we will use dequeue tc=O(n)

       vector<int>ans;
       deque<int>dq; //store the indices 

    int n=nums.size();
    for(int i=0;i<n;i++){
        //1. remove expired indices  indices 
        // indices not art of current window 
       if(!dq.empty() && dq.front()<=i-k){ //k size window ele i-k+1 to i
          dq.pop_front();
          // expired indices pop from front if any 

       }

       //monotonic queue mantain decreasing order 
       //if i is part of current window the all smallers are not needed any more as they appear earlier 
       // and wont need in future 
       while(!dq.empty() && nums[dq.back()]<=nums[i]){
        dq.pop_back();
       }
       //insert current index 
       dq.push_back(i);

       //store maximum 
       if(i>=k-1) // k size window is formed
        {
            ans.push_back(nums[dq.front()]);
       }
    }
       return ans;
    }
};