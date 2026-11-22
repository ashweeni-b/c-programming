/*
Problem: Result of students
Approach: if-else statement
*/

#include <stdio.h>

int main() {
    int sub1, sub2, sub3;

    printf("Enter marks for subject 1: ");
    scanf("%d", &sub1);

    printf("Enter marks for subject 2: ");
    scanf("%d", &sub2);

    printf("Enter marks for subject 3: ");
    scanf("%d", &sub3);

    // Consider total marks in each subject as 100

    int sum = sub1 + sub2 + sub3;

    if(sum >= 120 && sub1 >= 33 && sub2 >= 33 && sub3 >= 33) {
        printf("\nResult: Pass");
    } else {
        printf("\nResult: Failed");
    }

    return 0;
}