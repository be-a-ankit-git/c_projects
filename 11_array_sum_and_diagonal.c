/*
 * Experiment 11:
 * Write a C program to read a 1-dimensional array from user, find the sum
 * of all elements of the array, and also print the diagonal elements.
 *
 * Note: A true diagonal is defined for a square (k x k) matrix. If the
 * entered array size is a perfect square, this program treats it in
 * row-major order to display the primary diagonal elements.
 */
#include <stdio.h>
#include <math.h>

int main() {
    int n, arr[100], sum = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Please enter a size between 1 and 100.\n");
        return 1;
    }

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    printf("\nSum of all array elements = %d\n", sum);

    int side = (int)sqrt((double)n);
    if (side * side == n) {
        printf("Diagonal elements (treated as a %dx%d matrix): ", side, side);
        for (int i = 0; i < side; i++) {
            printf("%d ", arr[i * side + i]);
        }
        printf("\n");
    } else {
        printf("Note: %d is not a perfect square, so a matrix diagonal cannot be formed.\n", n);
        printf("Array elements are: ");
        for (int i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }

    return 0;
}

