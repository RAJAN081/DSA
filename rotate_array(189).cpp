//Leetcode 189 – Rotate Array

///Question:
//Given an integer array nums, rotate the array to the right by k steps, where k is non-negative.
//you must do this in-place with O(1) extra space.
//Approach 1 – Using STL reverse

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k % n; // handle k > n
        reverse(nums.begin(), nums.end());
        reverse(nums.begin(), nums.begin() + k);
        reverse(nums.begin() + k, nums.end());
    }
};
Time Complexity: O(n)
Space Complexity: O(1)

Approach 2 – Without STL (Manual Reverse)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void reverseArr(vector<int>& nums, int start, int end) {
        while (start < end) {
            swap(nums[start], nums[end]);
            start++;
            end--;
        }
    }

    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k % n;
        reverseArr(nums, 0, n - 1);
        reverseArr(nums, 0, k - 1);
        reverseArr(nums, k, n - 1);
    }
};
Time Complexity: O(n)
Space Complexity: O(1)