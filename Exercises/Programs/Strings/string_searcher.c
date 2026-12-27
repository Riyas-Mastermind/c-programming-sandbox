/*
Write a program that defines a custom function to locate the first occurrence of a specified character in a null-terminated string without calling strchr() or any other standard library search function.
*/

#include<stdio.h>

char *my_strchr(const char *str, int ch)
{
    if(str == NULL)
        return NULL;
    unsigned char target = (unsigned char) ch;

    while(*str != '\0')
    {
        if((unsigned char) *str == target)
            return (char *)str;
        str++;
    }
    return (target == '\0') ? (char *)str : NULL;
}

int main()
{
    char str[50];
    int find_char;

    printf("Enter the String: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter the target character: ");
    find_char = fgetc(stdin);

    char *ptr = my_strchr(str, find_char);

    if(ptr)
        printf("First '%c' found at position: %ld\n", (char)find_char, ptr - str);
    
    return 0;
}