#include <stdio.h>

int main() {
    int num,originalNum,remainder,sum;

    printf("Armstrong numbers between 1 and 500 are:\n");

    for (num = 1; num <= 500; num++) {
        originalNum = num;
        sum = 0;
        while (originalNum != 0) {
            remainder = originalNum % 10;
            sum += remainder * remainder * remainder;
            originalNum /= 10;
        }
        if (sum == num) {
            printf("%d\n", num);
        }
    }

    return 0;
}