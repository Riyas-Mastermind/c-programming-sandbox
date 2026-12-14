#include<stdio.h>

long long int digitsum(long long int num)
{
    if(num == 0)
        return 0;
    return (num % 10) + digitsum(num / 10);
}

long long int isMagic_num(long long int num)
{
    if(num >= 0 && num <= 9)
        return (num == 1) ? 1 : 0;
        
    return isMagic_num(digitsum(num));
}

int main()
{
    long long int num;

    printf("Enter a positive integer: ");
    if(scanf("%lld", &num) != 1)
    {
        printf("Invalid Input.\n");
        return 1;
    }

    if(num <= 0)
    {
        printf("%lld is not a magic number.\n", num);
        return 0;
    }

    if(isMagic_num(num))
    {
        printf("%lld is a magic number. \n", num);
    }
    else
    {
        printf("%lld is not a magic number. \n", num);
    }

    return 0;
}