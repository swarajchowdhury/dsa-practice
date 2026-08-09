#include <stdio.h>

int isArmstrong(int num) {
    int k = 0, n = num, sum = 0;

    // Count digits
    while (n > 0) {
        k++;
        n /= 10;
    }

    n = num; // reset n
    while (n > 0) {
        int ld = n % 10;   // last digit
        int power = 1;

        // compute ld^k manually
        for (int i = 0; i < k; i++) {
            power *= ld;
        }

        sum += power;
        n /= 10;
    }

    return sum == num;
}

int main() {
    int number = 153;

    if (isArmstrong(number)) {
        printf("%d is an Armstrong number.\n", number);
    } else {
        printf("%d is not an Armstrong number.\n", number);
    }

    return 0;
}
