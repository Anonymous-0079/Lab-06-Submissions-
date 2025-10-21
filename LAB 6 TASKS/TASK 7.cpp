#include <stdio.h>

int main() {
    int stID, base, exp, result = 1;
    printf("Enter your student ID: ");
    scanf("%d", &stID);

    exp = stID % 10;
	base = (stID / 10) % 10;

    for (int i = 0; i < exp; i++) 
	{
        result *= base;
    }

    printf("%d raised to the power %d is: %d\n", base, exp, result);

    return 0;
}

