#include <stdio.h>

int main() {
    int stID, count = 0, num = 1, LastDigit, SecondLastDigit;
    printf("Enter your student ID: ");
    scanf("%d", &stID);

    LastDigit = stID % 10;
    SecondLastDigit = (stID / 10) % 10;

    if (LastDigit == 0 || SecondLastDigit == 0) 
	{
        printf("Error: Last or second last digit cannot be 0 for divisibility check.\n");
        return 0;
    }

    printf("First 10 numbers divisible by both %d and %d:\n",SecondLastDigit, LastDigit);
    while (count < 10) 
	{
        if (num % LastDigit == 0 && num % SecondLastDigit == 0) 
		{
            printf("%d ", num);
            count++;
        }
        num += 1;
    }
    
    return 0;
}

