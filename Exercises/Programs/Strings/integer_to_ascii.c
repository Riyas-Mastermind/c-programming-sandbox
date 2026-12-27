/*
The itoa (integer to ASCII) function converts an Integer into a null-terminated string. It can convert negative number too. 
It is a Standard library function that is defined inside Stdlib.h header file.
*/

#include<stdio.h>
#include<stdbool.h>
#include<string.h>

void itoa(int num, char *str)
{
    char *start = str;
    bool flag = false;

    if(num == 0)
    {
        *str++ = '0';
        *str = '\0';
        return;
    }

    if(num < 0)
    {
        num = -num;
        flag = true;
    }

    while(num)
    {
        *str++ = num % 10 + '0';
        num /= 10;
    }

    if(flag)
    {
        *str++ = '-';
        *str = '\0';
    }
    else
    {
        *str = '\0';
    }

    int len = strlen(start);

    for(int i = 0, j = len-1; i < j; i++, j--)
    {
        char temp = *(start + i);
        *(start + i) = *(start + j);
        *(start + j) = temp;
    }
}

int main(void)
{
    int num;
    char str[10];

    printf("Enter the number: ");
    if(scanf("%d", &num) != 1)
    {
        printf("Integer to String is 0\n");
        return 1;
    }
    
    itoa(num, str);
    printf("Integer to string is ");
    puts(str);

    return 0;
}