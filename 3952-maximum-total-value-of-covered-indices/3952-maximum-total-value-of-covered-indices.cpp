class Solution {
public:
    long long maxTotal(vector<int>& nums, string s) {
        // we need maximum total value from nums 
        // use greedy move token only positions ati-1 where we can maximize their value 
        // only i>0 we can move
        // index is covered if it has token  
        long long ans=0;
        int n=s.size();
//GREEDY we have to look at consecutive block of token and previous index 
// so we can move token among those indexes and that will caus eas to select maximums i.t remove minimum 
//from block and idex 
for(int i=0;i<n;i++){
    if(s[i]=='0') {
        
        continue;
    }

    //if nums[i]=1;
    int l=i;
    long long sum=0;
    int mini=INT_MAX; //to locate minimumj from block 
    while(i<n && s[i]=='1'){
        sum+=nums[i];
        mini=min(mini,nums[i]);
        i++;
    }
// we cant move to 0 as i should be >0;
//so
//prev idex of block needs to have 0 for sure 
if(l>0){
     sum+=nums[l-1];
     mini=min(mini,nums[l-1]);
     sum-=mini; //removed minimum
}
ans+=sum;
    
}



return ans;
//yrack globally









//     //    if(s[0]=='1') ans+=nums[0];
//         for(int i=1;i<n;i++){
//             //if s[i-1] also had token then we don't need to move as total will be more 
//             if(s[i]=='1' && s[i-1]=='0' &&  nums[i-1]>nums[i]){ //2 to denote that token has been moved 
//                 s[i-1]='1';
//                 s[i]='0'; //token moved
//                 // s[i]='2'; //token moved from here
//             }
//             else if(s[i]=='1'&& i<n-1&&s[i-1]=='0' && nums[i-1]>nums[i+1]){
//                 s[i-1]='1';
//                 s[i]='0';
//             }
           
//         }
// for(int i=0;i<n;i++){
//     if(s[i]=='1') ans+=nums[i];
// }
// return ans;

    }
};