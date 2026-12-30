/*
 * Experiment 10:
 * Write a program that accepts a string and displays:
 * - Total characters
 * - Total vowels
 * - Total consonants
 * - Total words
 */
#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char str[500];
    int chars = 0, vowels = 0, consonants = 0, words = 0;
    int inWord = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    for (int i = 0; str[i] != '\0'; i++) {
        char ch = str[i];
        chars++;

        if (isalpha((unsigned char)ch)) {
            char lower = tolower((unsigned char)ch);
            if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u')
                vowels++;
            else
                consonants++;
        }

        if (isspace((unsigned char)ch)) {
            inWord = 0;
        } else if (!inWord) {
            inWord = 1;
            words++;
        }
    }

    printf("\n--- String Statistics ---\n");
    printf("Total characters : %d\n", chars);
    printf("Total vowels     : %d\n", vowels);
    printf("Total consonants : %d\n", consonants);
    printf("Total words      : %d\n", words);

    return 0;
}

