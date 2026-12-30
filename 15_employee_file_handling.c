/*
 * Experiment 15:
 * Write a program to:
 * i. Accept employee details.
 * ii. Store them in a file.
 * iii. Read and display all records from the file.
 * Fields: Employee ID, Name, Salary
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Employee {
    int id;
    char name[100];
    float salary;
};

int main() {
    FILE *fp;
    struct Employee emp;
    int n;

    printf("How many employee records do you want to enter? ");
    scanf("%d", &n);

    fp = fopen("employees.txt", "w");
    if (fp == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Employee %d:\n", i + 1);
        printf("Employee ID: ");
        scanf("%d", &emp.id);
        getchar(); /* Clear newline left in buffer */

        printf("Name: ");
        fgets(emp.name, sizeof(emp.name), stdin);
        emp.name[strcspn(emp.name, "\n")] = '\0';

        printf("Salary: ");
        scanf("%f", &emp.salary);

        fprintf(fp, "%d|%s|%.2f\n", emp.id, emp.name, emp.salary);
    }
    fclose(fp);

    /* Read and display all records from the file */
    fp = fopen("employees.txt", "r");
    if (fp == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("\n--- Employee Records from File ---\n");
    printf("%-10s %-25s %-10s\n", "ID", "Name", "Salary");
    printf("-----------------------------------------------\n");

    char line[200];
    while (fgets(line, sizeof(line), fp) != NULL) {
        if (sscanf(line, "%d|%99[^|]|%f", &emp.id, emp.name, &emp.salary) == 3) {
            printf("%-10d %-25s %.2f\n", emp.id, emp.name, emp.salary);
        }
    }

    fclose(fp);
    return 0;
}

