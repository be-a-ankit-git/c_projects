/*
 * Experiment 2:
 * Write a C program to convert temperature from Celsius to Fahrenheit.
 * i. Input temperature in Celsius (can be decimal)
 * ii. Convert using formula: F = (9/5) * C + 32
 * iii. Use explicit typecasting to ensure correct calculation
 * iv. Display result up to 2 decimal places
 */
#include <stdio.h>

int main() {
    float celsius, fahrenheit;

    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);

    fahrenheit = ((float)9 / 5) * celsius + 32;

    printf("Temperature in Fahrenheit: %.2f\n", fahrenheit);

    return 0;
}

