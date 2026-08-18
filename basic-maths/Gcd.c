#include <stdio.h>
int main(){
    int num1;
    int num2;

    // Prompt the user to enter two numbers
    printf("Enter the Two Nos. :");
    scanf("%d %d" ,&num1 , &num2);

    // Use the Euclidean algorithm to find GCD
    // Continue until one of the numbers becomes 0
    while(num1 > 0 && num2 > 0){
        if (num1 > num2){
            // Replace num1 with remainder when num1 is divided by num2
            num1 = num1 % num2;
        }
        else {
            // Replace num2 with remainder when num2 is divided by num1
            num2 = num2 % num1;
        }
    } 

    // At this point, one of the numbers is 0
    // The other number is the GCD
    if (num1 == 0){
        printf("GCD %d", num2);
    }
    else {
        printf("GCD %d", num1);
    }

    return 0;
}