#include <stdio.h>

long long int gcd(long long int a, long long int b)
{
    if(b == 0)
        return a;
    return gcd(b, a % b);
}

long long int lcm(long long int a, long long int b)
{
    if(a == 0 || b == 0)
        return 0;

    long long int g = gcd(a, b);
    return (a / g) * b;
}

int main()
{
    long long int a, b;
    printf("Enter two integer: ");
    if(scanf("%lld %lld", &a, &b) != 2)
    {
        printf("Invalid Input. \n");
        return 1;
    }

    long long int absA = (a < 0) ? -a : a;
    long long int absB = (b < 0) ? -b : b;

    if(absA == 0 && absB == 0)
    {
        printf("GCD is undefined for (0, 0) and LCM is 0.\n");
        return 0;
    }

    long long int g = gcd(absA, absB);
    long long int l = lcm(absA, absB);

    printf("GCD : %lld\n", g);
    printf("LCM : %lld\n", l);

    return 0;
}