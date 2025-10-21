#include <stdio.h>
#include <math.h>

int main() {
    int principal = 1000, year = 10;
    float amount, rate = 0.05;           

    for (int i = 1; i <= year; i++)
	{
        amount = principal * pow(1 + rate, i);
    	printf("%d\t$%.2f\n", i, amount);
    }

    return 0;
}

