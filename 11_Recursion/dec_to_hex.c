#include <stdio.h>

void printHex(unsigned long long int num)
{
    if(num >= 16)
        printHex(num / 16);
    
    int rem = (int)(num % 16);
    if(rem < 10)
        putchar('0' + rem);
    else
        putchar('A' + (rem - 10));
}

int main()
{
    long long int num;
    printf("Enter a non-negative integer: ");
    if(scanf("%lld", &num) != 1 || num < 0)
    {
        printf("Invalid Input.\n");
        return 1;
    }

    printf("Hexadecimal : ");
    printHex((unsigned long long int) num);
    printf("\n");

    return 0;
}