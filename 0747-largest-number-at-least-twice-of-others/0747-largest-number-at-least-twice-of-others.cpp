class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int n=nums.size();
        int me=INT_MIN;
        int mi=-1;
        for(int i=0;i<n;i++){
            if(nums[i]>me){
             mi=i;
             me=nums[i];
            } 
        }

        for(int i=0;i<n;i++){
            if(i!=mi &&me<nums[i]*2 ) return -1;
        }
        return mi;

// find seconf largest and largest  if largest is twice 2nd largest then it hast to be dominant
//         //int dominantIndex(vector<int>& nums) {
//         int largest = -1;
//         int secondLargest = -1;
//         int index = -1;

//         for (int i = 0; i < nums.size(); i++) {
//             if (nums[i] > largest) {
//                 secondLargest = largest;
//                 largest = nums[i];
//                 index = i;
//             } else if (nums[i] > secondLargest) {
//                 secondLargest = nums[i];
//             }
//         }

//         if (secondLargest == -1 || largest >= 2 * secondLargest) {
//             return index;
//         }

//         return -1;
//     }
// };
    }
};