class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        //sliding window 
        int i=0;
        int n=s.size();
        int m=words.size();
        int j=0;
        // while(i<n || j<m){
        //     string l=words[j];
        //     int k=0;
        //     while(k<l.size() && s[i]==l[k]){
        //                   i++;
        //                   k++;
                          
        //     }
            
        //     j++;
        //     if(i==n) return true;
        // }
        string temp="";
        for(int i=0;i<m;i++){
            //    int k=words[i].size();
               temp+=words[i];
               if(temp.size()>=n) break;
        }
return s==temp;
     }
};