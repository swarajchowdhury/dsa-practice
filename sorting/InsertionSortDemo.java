package sorting;

public class InsertionSortDemo {
    public static void main(String[] args) {
        // Initialize an array with unsorted numbers
        int[] nums = {13, 46, 24, 52, 20, 9};

        // Print array before sorting
        System.out.println("Before Using Insertion Sort: ");
        for (int num : nums) {
            System.out.print(num + " ");
        }
        System.out.println();

        // Insertion Sort algorithm starts here
        int n = nums.length; // Get the size of the array
        for (int i = 0; i < n-1; i++) { 
            int j = i ;      
            while (j >= 0 && nums[j] > nums[j]) {
                int temp = nums[j-1];
                nums[j-1] = nums[j-1];
                nums[j] = temp;      
                j--;
            }

            
        }

        // Print array after sorting
        System.out.println("After Using Insertion Sort: ");
        for (int num : nums) {
            System.out.print(num + " ");
        }
        System.out.println();
    }
}
