class Solution {
public:
    int largestInteger(int num) {
        //largest number of all the evens and largest number of all the odds

        // string s="";
        // int m=172;
// s=to_string(172);
// sort(s.begin(),s.end(),greater<char>());
// int n=nums.size();
string p=to_string(num);
int n=p.size();
string e="";
string o="";
vector<int>ev;
vector<int>ov;
for(int i=0;i<n;i++){
   if(p[i]%2==0){
 e+=p[i];
 ev.push_back(i);
   }
   else{
o+=p[i];
ov.push_back(i);
   } 
}

sort(e.begin(),e.end(),greater<char>());
sort(o.begin(),o.end(),greater<char>());
int q=ev.size();
int t=ov.size();
string ans(n,'0');
int j=0;
for(int i=0;i<q;i++){
ans[ev[i]]=e[j];
j++;
}
j=0;
for(int i=0;i<t;i++){
ans[ov[i]]=o[j];
j++;
}


return stoi(ans);

//  int largestInteger(int num) {
//         string s = to_string(num);
//         string odd ="";
//         string even = "";

//         for(char c:s){
//             if((c-'0')%2==0){
//                 even += c;
//             }else{
//                 odd += c;
//             }
//         }
//         sort(odd.rbegin(),odd.rend());
//         sort(even.rbegin(),even.rend());

//         int oddI =0;
//         int evenI =0;
//         for(int i=0;i<s.length();i++){
//             if((s[i]-'0')%2==0){
//                 s[i]= even[evenI];
//                 evenI++;
//             }else{
//                 s[i]= odd[oddI];
//                 oddI++;
//             }
//         }
//         return stoi(s);
//     }
// };
    }
};