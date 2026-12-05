class Solution {
public:
    string resultingString(string s) {
        // vector<char>v(26);
        //treat it a circular
        //i%n and n-1-i %n 

        // for(int i=0;i<n;i++){

        // }

 string ans = "";

        for(int i = 0; i < s.size(); i++) {

            if(ans != "" &&
              (abs(ans.back()-s[i]) == 1 ||
               (ans.back() == 'a' && s[i] == 'z') ||
               (ans.back() == 'z' && s[i] == 'a'))) {

                ans.pop_back();
            }
            else {
                ans += s[i];
            }
        }

        return ans;

//using stack

//   string st = "";
//         for (char c : s) {
//             if (!st.empty() &&
//                 (abs(c - st.back()) == 1 || abs(c - st.back()) == 25)) {
//                 st.pop_back();
//             } else {
//                 st.push_back(c);
//             }
//         }
//         return st;








        //my try
        // int n=s.size();
        // if(n==1) return s;
        // string ans="";
        // int j=1;
        // int i=0;
        // while(j!=n){
        //     if(abs((s[i]-'a')-(s[j]-'a'))==1 || s[i]=='a'&&s[j]=='z'||s[i]=='z'&&s[j]=='a') {
        //         if(ans!=""){
        //             i--; //last charcter that entered in ans
        //             j++;
        //         }
        //         else {i+=2;
        //         j+=2;
        //         }
        //     }
        //   else{
        //   ans+=s[i];
          
        //      i++;
        //     j++;
        //   }

        // }
    
    
        // return ans;
    }
};