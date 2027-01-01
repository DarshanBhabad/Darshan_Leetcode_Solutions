// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        // to minimize the calls we can use the binary search 
        //to find the first bad else we have to traverse from 1 
        //tc=O(logn);
        int mid=1+(n-1)/2;
        int st=1;
        int end=n;
        int ans=n;
        while(st<end){
            mid=st+(end-st)/2;
            if(isBadVersion(mid)){//if its bad versrsion go to find first bad 
                ans=mid;
                end=mid; //mid can be our ans i.e first bad version so we dont eliminate  it from the window 
            }
            else{//not bad fidn mbad 
            st=mid+1; // we definately know mdi isnt the ans  so mid+1
            

            }
        }
        return ans;
    }
};