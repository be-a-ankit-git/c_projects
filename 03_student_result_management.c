/*
 * Experiment 3:
 * Write a C program to develop a Student Result Management System:
 * - Input marks of 5 subjects (each out of 100)
 * - Calculate Total marks and Percentage
 * - Display grade based on:
 *   Percentage >= 90 -> Grade A
 *   75-89 -> Grade B
 *   50-74 -> Grade C
 *   Below 50 -> Fail
 */
#include <stdio.h>

int main() {
    float marks[5], total = 0.0, percentage;

    printf("=== Student Result Management System ===\n");
    printf("Enter marks of 5 subjects (each out of 100):\n");

    for (int i = 0; i < 5; i++) {
        printf("Subject %d: ", i + 1);
        scanf("%f", &marks[i]);
        if (marks[i] < 0 || marks[i] > 100) {
            printf("Invalid marks! Please enter a value between 0 and 100.\n");
            i--;
            continue;
        }
        total += marks[i];
    }

    percentage = (total / 500.0) * 100.0;

    printf("\n--- Student Result ---\n");
    printf("Total Marks : %.2f / 500.00\n", total);
    printf("Percentage  : %.2f%%\n", percentage);

    if (percentage >= 90)
        printf("Grade       : Grade A\n");
    else if (percentage >= 75)
        printf("Grade       : Grade B\n");
    else if (percentage >= 50)
        printf("Grade       : Grade C\n");
    else
        printf("Grade       : Fail\n");

    return 0;
}

