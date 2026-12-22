class Solution {
public:
    int minDeletion(string s, int k) {
       
//we will delete teh charcters with the minimum occurences so taht distinct charcters will be at most k
// greedily with minimum deletions
// if unique charcters are more than k delete  the charcters with less frequcny amongst 
// deletions = freq of chars to be deleetd 
//s.length=16

unordered_map<char,int>m;
        for(int i=0;i<s.size();i++){
               m[s[i]]++;
        }
        priority_queue<int,vector<int>,greater<int>>pq;
        int ans=0;
        int n=m.size();
        
        if(n>k){
          for(auto &it:m){
            pq.push(it.second);
          }
          while(n>k){
            ans+=pq.top();
            pq.pop();
            n--;
          }
        }
        
        return ans;
    }
};