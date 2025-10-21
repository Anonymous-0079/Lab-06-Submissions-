#include <stdio.h>

int main() {
    int popA = 10000, popB = 8000, years = 0;       

    while (popB <= popA)
	{
        popA += 250;   
        popB += 400;   
        years += 1;           
    }

    printf("After %d years\n", years);
    printf("Town A population is %d\n", popA);
    printf("Town B population is %d\n", popB);

    return 0;
}

