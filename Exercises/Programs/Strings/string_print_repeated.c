/*
Write a program that defines a reusable function to print a given string a specified number of times using a loop.
*/

#include<stdio.h>

void print_repeated(const char *str, int run)
{
    while(run > 0)
    {
        puts(str);
        run--;
    }
}


int main(void)
{
    char str[50];
    int count;

    printf("Enter the String: ");
    if(scanf(" %49[^\n]", str) != 1)
    {
        printf("Error: Invalid or missing string input.\n");
        return 1;
    }

    printf("Enter the No. of times to print: ");
    if(scanf("%d", &count) != 1 || count <= 0)
    {
        printf("Error: Invalid Input.\n");
        return 1;
    }

    print_repeated(str, count);

    return 0;
}