/*
In C, atoi stands for ASCII to Integer. The atoi() is a Library funtion in C that convert the numbers in string form to their integer value.
*/

#include<stdio.h>
#include<stdbool.h>

int atoi(const char *str)
{
    int num = 0;
    bool flag = false;

    if(str[0] == '-')
    {
        flag = true;
        if(str[1] == '-' || str[1] == '+')
            return 0;
        str++;
    }
    else if(str[0] == '+')
    {
        if(str[1] == '-' || str[1] == '+')
            return 0;
        str++;
    }

    while(*str >= '0' && *str <= '9')
    {
        num = num * 10 + *str - 48;
        str++;
    }

    if(flag)
        num *= -1;
        
    return num;
}

int main(void)
{
    char str[50];
    int num;

    printf("Enter the number as string: ");
    scanf(" %[^\n]", str);

    num = atoi(str);

    printf("The integer value is : %d\n", num);
    return 0;
}