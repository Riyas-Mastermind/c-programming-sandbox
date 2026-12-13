#include<stdio.h>

int power(int base, int exp)
{
    if(exp == 0)
        return 1;
    return base * power(base, exp-1);
}

int armstrong_sum(long long int num, int digit)
{
    if(num == 0)
        return 0;
    
    int lastdigit = (int)(num % 10);
    return power(lastdigit, digit) + armstrong_sum(num/10, digit);
}

int countdigit(long long int num)
{
    if(num == 0)
        return 0;
    return 1 + countdigit(num/10);
}

int main()
{
    long long int num;
    printf("Enter an integer: ");
    if(scanf("%lld", &num) != 1)
    {
        printf("Invalid Input.\n");
        return 1;
    }

    if(num < 0)
    {
        printf("%lld is not an Armstrong Number. \n", num);
        return 0;
    }

    int digit = (num == 0) ? 1 : countdigit(num);
    long long int sum = armstrong_sum(num, digit);

    if(num == sum)
        printf("%lld is an Armstrong Number. \n", num);
    else
        printf("%lld is not an Armstrong Number. \n", num);

    return 0;
}