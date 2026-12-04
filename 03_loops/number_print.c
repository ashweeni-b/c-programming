/*
Problem: Number Print
Print 10 to 20 when loop counter is initialized with 0
Approach: Printing value + 10
*/

#include <stdio.h>

int main() {
    int i = 0;

    while(i <= 10) {
        printf("%d\t", i + 10);
        i++;
    }

    return 0;
}