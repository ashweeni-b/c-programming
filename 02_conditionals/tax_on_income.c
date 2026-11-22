/*
Problem: Progressive Taxation
Approach: if-else if-else ladder
*/

#include <stdio.h>

int main() {
    int income;
    float tax;

    printf("Enter the income: ");
    scanf("%d", &income);

    // Upto 2.5 L --> 0%
    if (income <= 250000) {
        tax = 0;
    } 

    // 2.5 L to 5.0 L --> 5%
    else if (income > 250000 && income <= 500000) {
        tax = 0.05 * (income - 250000);
    } 

    // 5.0 L to 10.0 L --> 20%
    else if(income > 500000 && income <= 1000000) {
        tax = 0.05 * (500000 - 250000) + 0.2 * (income - 500000);
    } 
    
    // Above 10.0 L --> 30%
    else {
        tax = 0.05 * (500000 - 250000) + 0.2 * (1000000 - 500000) + 0.3 * (income - 1000000);
    }

    printf("Income: %d\n", income);
    printf("Tax amount: %.2f", tax);

    return 0;
}