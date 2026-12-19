class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        //s.find will return the starting index of substring if its 0 then its prefix
        int cnt=0;
        for(auto &l:words){
            if(s.find(l)==0) cnt++;
        }
        return cnt;
        //int count=0;
        //extract substring of ength of it's from sand comapre both
        // for(auto it: words)
        // {
        //     string str = s.substr(0, it.size());
        //     if(str == it) count++;            
        // }
        // return count;
    }
};