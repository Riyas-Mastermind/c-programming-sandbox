/*
Write a program that defines a custom function to concatenate (append) a source null-terminated string onto the end of a destination null-terminated string without calling strcat() or any other standard library string-concatenation function.
*/

#include<stdio.h>

char *my_strcat(char *dest, const char *src)
{
    if(dest == NULL || src == NULL)
        return dest;

    char *end = dest;
    
    while(*end != '\0')
        end++;

    while((*end++ = *src++) != '\0');

    return dest;
}

int main(void)
{
    char greeting[50] = "Hello, ";
    const char *name = "world!";

    char *result = my_strcat(greeting, name);

    printf("Result: %s\n", result);

    return 0;
}