/*
 * Experiment 14:
 * Write a C program to store and display details of a student using structure:
 * - Name
 * - Roll number
 * - Marks
 */
#include <stdio.h>
#include <string.h>

struct Student {
    char name[100];
    int rollNumber;
    float marks;
};

int main() {
    struct Student s;

    printf("Enter student name: ");
    fgets(s.name, sizeof(s.name), stdin);
    s.name[strcspn(s.name, "\n")] = '\0';

    printf("Enter roll number: ");
    scanf("%d", &s.rollNumber);

    printf("Enter marks: ");
    scanf("%f", &s.marks);

    printf("\n--- Student Details ---\n");
    printf("Name        : %s\n", s.name);
    printf("Roll Number : %d\n", s.rollNumber);
    printf("Marks       : %.2f\n", s.marks);

    return 0;
}

