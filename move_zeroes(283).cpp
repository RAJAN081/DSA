Leetcode 283 – Move Zeroes

Question:
Given an integer array nums, move all 0s to the end while maintaining the relative order of non-zero elements.
Do this in-place without making a copy of the array.

Approach – Two-Pointer Swap

Idea: Use two pointers:

i scans through the array (read pointer)

end tracks where the next non-zero should go (write pointer)

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        int end = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] != 0) {
                swap(nums[i], nums[end]);
                end++;
            }
        }
    }
};
Time Complexity: O(n)
Space Complexity: O(1)