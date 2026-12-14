#include <stdio.h>

int isPrimeHelper(long long int num, long long int divisor)
{
    if(divisor * divisor > num)
        return 1;

    if(num % divisor == 0)
        return 0;
    
    return isPrimeHelper(num, divisor + 1);
}

int is_prime(long long int num)
{
    if(num <= 1)
        return 0;
    return isPrimeHelper(num, 2);
}

int main()
{
    long long int num;
    printf("Enter an integer: ");
    if(scanf("%lld", &num) != 1)
    {
        printf("Invalid Input. \n");
        return 1;
    }

    if(is_prime(num))
    {
        printf("%lld is a prime number. \n", num);
    }
    else
    {
        printf("%lld is not a prime number. \n", num);
    }

    return 0;
}

