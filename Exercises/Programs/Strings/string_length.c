/*
Write a program that defines a custom function to compute the length of a null-terminated string without using strlen() or any other standard library string-length functions.
*/

#include<stdio.h>

size_t my_strlen(const char *str)
{
    size_t len = 0;
    
    if(!str) return 0;

    while(*str)
    {
        len++;
        str++;
    }
    return len;
}

int main(void)
{
    char str[50];
    printf("Enter the String: ");
    if(scanf(" %49[^\n]", str) != 1)
    {
        printf("Error: Invalid or missing string input.\n");
        return 1;
    }

    printf("Length of given string is : %zu\n", my_strlen(str));

    return 0;
}