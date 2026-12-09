class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        //Greedy
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        //to od tent the child we have to giv hime cookie and we can give it only if 
        //s[j] >= g[i],
       // /we sorted s also becoz if greed od child is 3 current we have 4 and then 3 then we wate large cookie that should not happen 
       int ans=0;
       int n=g.size();
       int m=s.size();
       int j=0;
       int i=0;
       while(i<n && j<m){
        if(s[j]>=g[i]){
            ans++;
            i++;
            // j++;
        }
        j++;
       }
       return ans;
    }
};