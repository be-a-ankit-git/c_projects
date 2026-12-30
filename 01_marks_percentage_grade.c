/*
 * Experiment 1:
 * Write a program to input marks of 5 subjects, calculate total,
 * percentage, and assign grade.
 */
#include <stdio.h>

int main() {
    float marks[5], total = 0.0, percentage;
    char grade;

    printf("Enter marks of 5 subjects (out of 100):\n");
    for (int i = 0; i < 5; i++) {
        printf("Subject %d: ", i + 1);
        scanf("%f", &marks[i]);
        total += marks[i];
    }

    percentage = (total / 500.0) * 100.0;

    if (percentage >= 90)
        grade = 'A';
    else if (percentage >= 75)
        grade = 'B';
    else if (percentage >= 50)
        grade = 'C';
    else
        grade = 'F';

    printf("\n--- Result ---\n");
    printf("Total Marks : %.2f / 500\n", total);
    printf("Percentage  : %.2f%%\n", percentage);
    printf("Grade       : %c\n", grade);

    return 0;
}
