class Solution {
public:
    int secondHighest(string s) {
        int m1=-1;
        int m2=-1;
        for(int i=0;i<s.size();i++){
            if(s[i]>='0' && s[i]<='9'){
                int k=s[i]-'0';
                if(k>m1){
                    m2=m1;
                    m1=k;
                }
                if(k>m2 && k<m1) m2=k;
            }
        }
        return m2;
    }
};