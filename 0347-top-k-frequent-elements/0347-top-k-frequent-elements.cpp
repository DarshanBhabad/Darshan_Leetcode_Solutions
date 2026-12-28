class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
          // Your code goes here
        //map + priority queue
        int n=nums.size();
        unordered_map<int,int>m;
        for(int i=0;i<n;i++){
            m[nums[i]]++;
        }
        priority_queue<pair<int,int>>pq;// maxheap
        for(auto &it:m){
            pq.push({it.second,it.first});
        }
vector<int>ans;
        while(k!=0){
            ans.push_back(pq.top().second);
            pq.pop();
            k--;
        }

        return ans;
    }
};