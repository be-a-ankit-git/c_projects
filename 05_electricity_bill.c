/*
 * Experiment 5:
 * Write a C program to calculate electricity bill for a consumer:
 * - Input: Consumer name, Number of units consumed
 * - Slab rates:
 *   First 100 units -> Rs 1.5 per unit
 *   Next 100 units  -> Rs 2 per unit
 *   Above 200 units -> Rs 3 per unit
 * - Display: Consumer name, Units consumed, Total bill amount
 */
#include <stdio.h>
#include <string.h>

int main() {
    char name[100];
    int units;
    float bill = 0.0;

    printf("Enter consumer name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';

    printf("Enter number of units consumed: ");
    scanf("%d", &units);

    if (units < 0) {
        printf("Units consumed cannot be negative.\n");
        return 1;
    }

    if (units <= 100) {
        bill = units * 1.5f;
    } else if (units <= 200) {
        bill = (100 * 1.5f) + ((units - 100) * 2.0f);
    } else {
        bill = (100 * 1.5f) + (100 * 2.0f) + ((units - 200) * 3.0f);
    }

    printf("\n--- Electricity Bill ---\n");
    printf("Consumer Name     : %s\n", name);
    printf("Units Consumed    : %d\n", units);
    printf("Total Bill Amount : Rs %.2f\n", bill);

    return 0;
}

