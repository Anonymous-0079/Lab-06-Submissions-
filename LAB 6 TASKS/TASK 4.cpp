#include <stdio.h>

int main() {
    int stID, LastDigit, SecondLastDigit, factorial, Sum; 
    printf("Enter your student ID: ");
    scanf("%d", &stID);

    LastDigit = stID % 10;
    SecondLastDigit = (stID / 10) % 10;

    Sum = LastDigit + SecondLastDigit;
    printf("Number to calculate factorial for: %d\n", Sum);

    factorial = 1; 
    for (int i = 1; i <= Sum; i++) 
	{
        factorial *= i;
    }
	
    printf("Factorial of %d is: %d\n", Sum, factorial);
    return 0;
}

