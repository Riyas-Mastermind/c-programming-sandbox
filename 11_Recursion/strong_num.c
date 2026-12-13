#include <stdio.h>

long long int factorial(int n)
{
    if(n <= 1)
        return 1;
    return n * factorial(n-1);
}

long long int strong_num(long long int num)
{
    if(num == 0)
        return 0;

    int digit = num % 10;
    return factorial(digit) + strong_num(num / 10);
}

int main()
{
    long long int num;
    printf("Enter an Integer: ");
    if(scanf("%lld", &num) != 1)
    {
        printf("Invalid Input.\n");
        return 1;
    }

    if(num < 0)
    {
        printf("%lld is not a Strong Number. \n", num);
        return 1;
    }

    long long int sum = (num == 0) ? factorial(0) : strong_num(num);

    if(num == sum)
        printf("%lld is a strong number.\n", num);
    else
        printf("%lld is not a strong number.\n", num);

    return 0;
}