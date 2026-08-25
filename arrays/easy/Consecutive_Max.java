package arrays.easy;

class Solution {
    // Function to find maximum consecutive 1's in an array
    public int findMaxConsecutiveOnes(int[] nums) {
        int cnt = 0;   // current count of consecutive 1's
        int maxi = 0;  // maximum consecutive 1's

        // Traverse the array
        for (int i = 0; i < nums.length; i++) {
            if (nums[i] == 1) {
                cnt++; // increment count if 1
            } else {
                cnt = 0; // reset count if 0
            }
            maxi = Math.max(maxi, cnt); // update maximum
        }

        return maxi;
    }
}

// Main class
public class Consecutive_Max {
    public static void main(String[] args) {
        // Input array
        int[] nums = {1, 1, 0, 1, 1, 1};

        // Create Solution object
        Solution obj = new Solution();

        // Get answer
        int ans = obj.findMaxConsecutiveOnes(nums);

        // Print result
        System.out.println("The maximum consecutive 1's are " + ans);
    }
}
