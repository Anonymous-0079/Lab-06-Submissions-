#include <stdio.h>

int main() {
    int stID, sum = 0, digit;
    printf("Enter your student ID: ");
    scanf("%d", &stID);

    for (int i = 0; i < 4; i++) {
        digit = stID % 10;   
        sum += digit;                 
        stID /= 10;              
    }

    printf("Sum of the last 4 digits is: %d\n", sum);

    return 0;
}

