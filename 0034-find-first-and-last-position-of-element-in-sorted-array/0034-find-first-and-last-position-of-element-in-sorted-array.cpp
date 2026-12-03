class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
//use binary search
 int st = 0, e = nums.size()-1;
    int f = -1, l = -1;

    // first occurrence
    while(st <= e) {
        int mid = st + (e-st)/2;

        if(nums[mid] == target) {
            f = mid;
            e = mid-1; //imp
        }
        else if(nums[mid] > target) e = mid-1;
        else st = mid+1;
    }

    // last occurrence
    st = 0;
    e = nums.size()-1;

    while(st <= e) {
        int mid = st + (e-st)/2;

        if(nums[mid] == target) {
            l = mid;
            st = mid+1;//imp as we need last occurnce
        }
        else if(nums[mid] > target) e = mid-1;
        else st = mid+1;
    }

    return {f,l};
        
    }
};