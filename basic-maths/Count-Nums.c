#include <stdio.h>
#include <math.h>

int main() {
    int nums;
    printf("Enter the No.: ");
    scanf("%d", &nums);

    // Handle zero separately since log10(0) is undefined
    int count = (nums == 0) ? 1 : (int)log10(nums) + 1;

    printf("%d\n", count);
    return 0;
}
