/*
Problem: Character check
Lowercase, Uppercase, Digit, Special character
Approach: if-else statements
*/

#include <stdio.h>

int main() {
    char ch;

    printf("Enter the character: ");
    scanf("%c", &ch);

    // Lowercase character check
    if(ch >= 'a' && ch <= 'z') {
        printf("Lowercase character");
    } 

    // Uppercase character check
    else if(ch >= 'A' && ch <= 'Z') {
        printf("Uppercase character");
    }

    // Numbers check
    else if(ch >= '0' && ch <= '9') {
        printf("Digit");
    }

    // Special characters check
    else {
        printf("Special character");
    }

    return 0;
}