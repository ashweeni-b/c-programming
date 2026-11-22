/*
Problem: Greatest of four numbers
Approach: if-else if-else ladder
*/

#include <stdio.h>

int main() {
    int a, b, c, d, greater;

    printf("Enter the four numbers: ");
    scanf("%d %d %d %d", &a, &b, &c, &d);

    if(a >= b && a >= c && a >= d) {
        greater = a;
    } else if(b >= a && b >= c && b >= d) {
        greater = b;
    } else if(c >= a && c >= b && c >= d) {
        greater = c;
    } else {
        greater = d;
    }

    printf("Greater number: %d", greater);

    return 0;
}