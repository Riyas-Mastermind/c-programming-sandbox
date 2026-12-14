#include <stdio.h>

void printBin(unsigned long long int num)
{
    if(num > 1)
        printBin(num / 2);
    printf("%llu ", num % 2);
}

int main()
{
    long long int num;
    printf("Enter a non - negative integer: ");
    if(scanf("%lld", &num) != 1 || num < 0)
    {
        printf("Invalid Input.\n");
        return 1;
    }

    printf("Binary: ");
    printBin((unsigned long long int)num);
    printf("\n");

    return 0;
}