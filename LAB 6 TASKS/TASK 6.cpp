#include <stdio.h>

int main() {
    int stID, reversed, digit;
    printf("Enter your student ID: ");
    scanf("%d", &stID);

    reversed = 0;

    for (int i = 0; i < 4; i++) 
	{
        digit = stID % 10;     
        reversed = reversed * 10 + digit; 
        stID /= 10;                  
    }

    printf("Reversed last 4 digits: %d\n", reversed);
    return 0;
}

