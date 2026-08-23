package arrays.easy;
import java.util.Arrays;

public class SecondLargestElement {

    // Function to find the second smallest and second largest elements
    public static void getElements_brute(int[] arr, int n) {
        
        // Edge case: when the array has less than 2 elements
        if (n == 0 || n == 1) {
            System.out.println(-1 + " " + -1);
            return;
        }

        // Sort the array
        Arrays.sort(arr);

        // Second smallest is at index 1
        int small = arr[1];

        // Second largest is at index n-2
        int large = arr[n - 2];

        // Output results
        System.out.println("Second smallest is " + small);
        System.out.println("Second largest is " + large);
    }

     public static int secondSmallest(int[] arr, int n) {
        // Edge case: if the array has fewer than 2 elements
        if (n < 2)
            return -1;

        int small = Integer.MAX_VALUE;
        int second_small = Integer.MAX_VALUE;

        // Loop through the array to find the second smallest element
        for (int i = 0; i < n; i++) {
            // Update the smallest and second smallest values
            if (arr[i] < small) {
                second_small = small;
                small = arr[i];
            } 
            else if (arr[i] < second_small && arr[i] != small) {
                second_small = arr[i];
            }
        }
        return second_small; // Return the second smallest element
    }

    // Function to find the second largest element in the array
    public static int secondLargest(int[] arr, int n) {
        // Edge case: if the array has fewer than 2 elements
        if (n < 2)
            return -1;

        int large = Integer.MIN_VALUE, second_large = Integer.MIN_VALUE;

        // Loop through the array to find the second largest element
        for (int i = 0; i < n; i++) {
            // Update the largest and second largest values
            if (arr[i] > large) {
                second_large = large;
                large = arr[i];
            } 
            else if (arr[i] > second_large && arr[i] != large) {
                second_large = arr[i];
            }
        }
        return second_large; // Return the second largest element
    }


    public static void main(String[] args) {
        // Initialize array
        int[] arr = {1, 2, 4, 6, 7, 5};
        
        // Size of array
        int n = arr.length;
        
        // Call function
        getElements_brute(arr, n);
    }
}
