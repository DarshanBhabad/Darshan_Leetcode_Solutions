class Solution {
public:
    string replaceDigits(string s) {
        string ab="abcdefghijklmnopqrstuvwxyz";
        vector<char>v(26);
        int i=0;
        for(auto &c:ab){
            v[i]=c;
            i++;
        }
        for(int i=1;i<s.size();i+=2){
            s[i]=v[(s[i-1]-'a')+s[i]-'0'];
        }
        return s;
    }
};