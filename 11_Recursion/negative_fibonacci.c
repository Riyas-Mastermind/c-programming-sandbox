#include <stdio.h>

void negative_fibonacci(int limit, int t1, int t2, int nt)
{
    if(nt < limit || nt > -limit)
        return;
    else
    {
        printf("%d ", nt);
        negative_fibonacci(limit, t2, nt, t2-nt);
    }
}

int main()
{
    int limit;
    printf("Enter a number: ");
    scanf("%d", &limit);

    if(limit > 0)
    {
        printf("Invalid Input.\n");
        return 1;
    }

    negative_fibonacci(limit, 0, 1, 0);
    printf("\n");
}