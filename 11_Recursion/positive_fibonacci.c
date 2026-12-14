#include <stdio.h>

void positive_fibonacci(int limit, int t1, int t2, int nt)
{
    if(limit < nt)
        return;
    else
    {
        printf("%d ", nt);
        positive_fibonacci(limit, t2, nt, nt + t2);
    }
}

int main()
{
    int limit;
    printf("Enter the limit: ");
    scanf("%d", &limit);
    if(limit < 0)
    {
        printf("Invalid Input. \n");
        return 1;
    }

    positive_fibonacci(limit, 0, 1, 0);
    printf("\n");
    
    return 0;
}