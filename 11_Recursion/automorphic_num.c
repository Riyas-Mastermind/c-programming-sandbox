#include<stdio.h>

int end_with_recursive(long long int num, long long int square)
{
    if(num == 0)
        return 1;

    if((num % 10) != (square % 10))
        return 0;

    return end_with_recursive(num / 10, square / 10);
}

int isAutomorphic(long long int num)
{
    if(num < 0)
        return 0;
    
    if(num == 0)
        return 1;

    long long int square = num * num;
    return end_with_recursive(num, square);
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

    if(isAutomorphic(num))
    {
        printf("%lld is an automorphic number. \n", num);
    }
    else
    {
        printf("%lld is not an automorphic number. \n", num);
    }

    return 0;
}