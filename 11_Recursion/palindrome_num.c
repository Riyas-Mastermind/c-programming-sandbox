#include <stdio.h>

long long int reverse_num(long long int num, long long int reverse)
{
    if(num == 0)
        return reverse;
    return reverse_num(num / 10, reverse*10 + (num % 10));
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

    if(num < 0)
    {
        printf("%lld is not an Palindrome Number. \n", num);
        return 0;
    }

    long long int reversed = reverse_num(num, 0);

    if(num == reversed)
        printf("%lld is a Palindrome Number.\n", num);
    else
        printf("%lld is not a Palindrome Number.\n", num);

    return 0;
}