// Problem: Two Sum
// Platform: LeetCode
// Difficulty: Easy
// Topic: Array
// Link: https://leetcode.com/problems/two-sum/
// Date Solved: 14-05-2026

// Idea:
// Check every pair of numbers.
// If their sum equals target, return indices.

// Time Complexity: O(n^2)
// Space Complexity: O(1)

class Solution {

    public int[] twoSum(int[] nums, int target) {

        for(int i = 0; i < nums.length; i++) {

            for(int j = i + 1; j < nums.length; j++) {

                if(nums[i] + nums[j] == target) {

                    return new int[]{i, j};
                }
            }
        }

        return new int[]{};
    }
}