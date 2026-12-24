class Solution {
public:
    int bulbSwitch(int n) {
        return sqrt(n);
        // The important observation is that only bulbs at perfect-square positions remain ON.

        

//MY SOLN


// //TC= nlogn
// void changestate(int i,int step,vector<int>&arr,int n){
//     if(i>=n) return;
//     if(arr[i]==1) arr[i]=0;
//     else arr[i]=1; 
//     changestate(i+step,step,arr,n); //stepas we have to toggle multiple of i 
//     return;
// }
//     int bulbSwitch(int n) {
//         // on every ith turn toggle the last bulb i.e change its state initially on 1st turn everyone was on 
//         // i.e initially all of then on 1st turn turn every 1st on so all will be on 

//         vector<int>arr(n,0);
//         //0 to n-1 i.e n bulbs  // all are off initially 
//         for(int i=0;i<n;i++){ //i=0  every i+1 will change its state
//         //and n-1 will on toggle n-1+1
//             changestate(i,i+1,arr,n); // we have to toggle every ith bulb i.e after i next insdex to toggle will be current i+(i+1)//  // i.e for each step size will be i+1 only 
//             // ex i=2 next idex to toggle should be 2+ (3)=5 

//         }
//         int ans=0;
//         for(int i=0;i<n;i++){//as arr has n+1 size
//             if(arr[i]==1)ans++;
//         }
// return ans;
    }
};