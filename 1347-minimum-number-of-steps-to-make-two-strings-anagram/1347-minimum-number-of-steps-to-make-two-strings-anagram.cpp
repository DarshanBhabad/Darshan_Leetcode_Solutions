class Solution {
public:
    int minSteps(string s, string t) {
        //both strings has to be equal 
        // so they both to be anagrams the frquency has to be same 
        

        // so sort and count deflections 

       //two unordered maps or freq arrays 
       
       vector<int>a1(26,0);
    //    vector<int>a2(26,0);
    int n=s.size();
       for(int i=0;i<n;i++){
        a1[t[i]-'a']++;
       }
       for(int i=0;i<n;i++){
        if(a1[s[i]-'a']>0) a1[s[i]-'a']--;
       }
int ans=0;
       for(int i=0;i<26;i++){
      ans+=a1[i];
       }
return ans;
    }
};