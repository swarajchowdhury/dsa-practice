package arrays.easy;
import java.util.Scanner;

public class LargestElement {
    // Function to find the largest element
    static void findLargest(int n, int[] array1) {
        int largest = array1[0];
        for (int i = 0; i < n; i++) {
            if (array1[i] > largest) {
                largest = array1[i];
            }
        }
        System.out.println("Largest " + largest);
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter the size of the array: ");
        int n = sc.nextInt();

        int[] array1 = new int[n];
        System.out.println("Enter " + n + " elements:");
        for (int i = 0; i < n; i++) {
            array1[i] = sc.nextInt();
        }

        findLargest(n, array1);
        sc.close();
    }
}
