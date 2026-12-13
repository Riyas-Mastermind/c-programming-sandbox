#include<stdio.h>

#if 0
int main()
{
    int *p, *q;
    int x, y, z;
    x = 10;
    y = 20;
    *p = &x;
    *q = (int)&y;
    z = *p/(*q);
    printf("%d %d %d\n", *p, *q, z);
    return 0;
}
#endif

#if 0
int main()
{
    short x = 0;
    char *cptr = &x;
    if(*cptr)
        printf("Hello");
    else
        printf("World");
    return 0;
}
#endif

#if 0

int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d", &num);

    int temp = num;
    int max, min;
    int count = 0;

    while(temp)
    {
        max = temp % 10;
        min = temp % 10;
        temp /= 10;
        count++;
    }

    for(int i = 1; i <= count; i++)
    {
        int rem = temp % 10;
        if(max < rem)
            max = rem;
        
        if(min > rem)
            min = rem;
    }

    printf("Largest num = %d\n", max);
    printf("Smallest num = %d\n", min);

    return 0;
}

#endif

#if 1

#include<stdbool.h>
#include<string.h>

void sortchar(char *str) 
{
    if (str == NULL) {
        return;
    }

    int len = strlen(str);
    for (int i = 0; i < len - 1; i++)
    {
        bool flag = true;
        for (int j = 0; j < len - 1 - i; j++)
        {
            if (str[j] > str[j + 1])
            {
                char temp = str[j];
                str[j] = str[j + 1];
                str[j + 1] = temp;
                flag = false;
            }
        }
        if (flag)
            break;
    }
    printf("%s \n", str);
}

int main()
{
  char str[] = "loveleetcode";
  sortchar(str);
  
  return 0;
}

#endif