#include <stdio.h>

int isPrimeHelper(int num, int divisor)
{
    if(divisor * divisor > num)
        return 1;
    
    if(num % divisor == 0)
        return 0;

    return isPrimeHelper(num, divisor + 1);
}

int isPrime(int num)
{
    if(num <= 1)
        return 0;
    return isPrimeHelper(num, 2);
}

void print_rev_non_prime(int n)
{
    if(n < 1)
        return;
    
    if(!isPrime(n))
        printf("%d ", n);

    print_rev_non_prime(n-1);
}

int main()
{
    int n;
    printf("Enter n: ");
    if(scanf("%d", &n) != 1 || n < 1)
    {
        printf("Please enter a positive integer(n >= 1). \n");
        return 1;
    }

    printf("Natural number from %d to 1(excluding primes): ", n);
    print_rev_non_prime(n);
    printf("\n");

    return 0;
}