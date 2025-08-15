// LeetCode 1752 is asking if a given array can be turned into a sorted (non-decreasing) array just by rotating it — meaning you can take some elements from the front and move them to the back without changing their order. You can imagine the numbers arranged in a circle, and as you go around, they must follow the non-decreasing rule. A sorted-and-rotated array will look like a sorted array but “cut” at one point and wrapped around, so there can be at most one place where a number is greater than the next. If there’s more than one such drop, it’s not sorted and rotated.

class Solution {
public:
    bool check(vector<int>& nums) {
        int n = nums.size();

        if(n<=1) return true ;

        int rotations = 0;
        for(int i =1;i<n;i++){
            if(nums[i]<nums[i-1]){
                rotations++;
                if(rotations >1) return false;
            }
        }
        if(nums[0]<nums[n-1]){
            rotations++;
        }
        return rotations <=1;
        
    }
};