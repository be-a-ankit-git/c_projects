/*
 * Experiment 13:
 * Write a program to:
 * i. Dynamically allocate memory for N integers using malloc().
 * ii. Input elements.
 * iii. Calculate their average.
 * iv. Reallocate memory to add 5 more elements using realloc().
 */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, *arr;
    int sum = 0;
    float avg;

    printf("Enter number of elements (N): ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("N must be a positive integer.\n");
        return 1;
    }

    arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    avg = (float)sum / n;
    printf("Average of initial %d elements = %.2f\n", n, avg);

    /* Reallocate memory to add 5 more elements */
    int newSize = n + 5;
    int *temp = (int *)realloc(arr, newSize * sizeof(int));
    if (temp == NULL) {
        printf("Memory reallocation failed!\n");
        free(arr);
        return 1;
    }
    arr = temp;

    printf("\nMemory reallocated for %d elements.\n", newSize);
    printf("Enter 5 more integers:\n");
    for (int i = n; i < newSize; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    avg = (float)sum / newSize;
    printf("Average of all %d elements = %.2f\n", newSize, avg);

    free(arr);
    return 0;
}

