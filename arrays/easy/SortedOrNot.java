package arrays.easy;

public class SortedOrNot {
    
    public static boolean isSorted(int[] arr, int n) {
        for (int i = 1; i < n; i++) {
            if (arr[i] < arr[i - 1])  // If any element is smaller than the previous one, return false
                return false;
        }
        return true;  // Return true if the array is sorted
    }

    public static void main(String[] args) {
         // Initialize array
        int[] arr = {1, 2, 4, 6, 7, 5};
        
        // Size of array
        int n = arr.length;
        
        // Call function
        isSorted(arr, n);
    
    }
}
