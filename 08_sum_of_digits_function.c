/*
 * Experiment 8:
 * Write a C program to calculate the sum of digits of a number
 * using a function and while loop.
 */
#include <stdio.h>

int sumOfDigits(int num) {
    int sum = 0;
    if (num < 0) {
        num = -num;
    }
    while (num != 0) {
        sum += num % 10;
        num /= 10;
    }
    return sum;
}

int main() {
    int number;

    printf("Enter an integer: ");
    scanf("%d", &number);

    printf("Sum of digits of %d = %d\n", number, sumOfDigits(number));

    return 0;
}

