/*
Problem: Leap Year or Not
Approach: if-else statement
*/

#include <stdio.h>

int main() {
    int year;

    printf("Enter the year: ");
    scanf("%d", &year);

    // Leap Year is divisible by 400 or dvisible by 4 but not by 100
    if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) {
        printf("%d is a leap year", year);
    } else {
        printf("%d is not a leap year", year);
    }

    return 0;
}